#include "core/ConfigLoader.h"
#include <iostream>

int main() 
{
    ConfigLoader loader;

    // test loader
    bool ProduceCheck = loader.loadProduceDB("../data/produce_db.json");
    bool ContainerCheck = loader.loadChamberConfig("../data/chamber_config.json");

    std::cout << "Produce DB Load: ";
    if (ProduceCheck) 
    {
        std::cout << "PASS\n";
    } 
    else 
    {
        std::cout << "FAIL\n";
    }

    std::cout << "Chamber Config Load: ";
    if (ContainerCheck) 
    {
        std::cout << "PASS\n\n";
    } 
    else 
    {
        std::cout << "FAIL\n\n";
    }

    // IF chambers loaded successfully: GET entire_chamber_dictionary FROM loader
    if (ContainerCheck) 
    {
        std::cout << "--- ALL CHAMBER SPECIFICATIONS ---\n";
        const auto& chamber_db = loader.getAllChambers();
        
        // FOR EACH [chamber_name, chamber_details] IN entire_chamber_dictionary
        for (const auto& [chamber_name, chamber_details] : chamber_db) 
        {
            std::cout << "Chamber ID:   " << chamber_name << "\n"
                        << "Volume:       " << chamber_details.volume_m3 << " m^3\n"
                        << "ACH Airflow:  " << chamber_details.ach_airflow << "\n"
                        << "Default Temp: " << chamber_details.default_temp_c << " C\n\n";
        }
    }

    // IF produce loaded successfully: GET entire_produce_dictionary FROM loader
    if (ProduceCheck) 
    {
        std::cout << "--- ALL PRODUCE SPECIFICATIONS ---\n";
        const auto& produce_db = loader.getAllProduce();
        
        // FOR EACH [fruit_name, fruit_details] IN entire_produce_dictionary
        for (const auto& [fruit_name, fruit_details] : produce_db) 
        {
            std::cout << "Name:         " << fruit_details.name << "\n"
                        << "Ethylene PPM: " << fruit_details.ethylene_ppm << "\n"
                        << "Decay Rate:   " << fruit_details.decay_rate << "\n\n";
        }
    }

    return 0;
}