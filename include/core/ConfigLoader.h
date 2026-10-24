#pragma once

#include "Types.h"
#include <unordered_map>
#include <string>

class ConfigLoader
{
private:
    // dictionary mapping string into ProductSpec
    std::unordered_map<std::string, ProduceSpec> m_produce_db; 
    
    // dictionary mapping a Chamber ID/Name string into its ChamberSpec
    std::unordered_map<std::string, ChamberSpec> m_chamber_db; 
    
    // safety
    bool m_is_produce_loaded{false};
    bool m_is_chamber_loaded{false};

public:
    // load stuff
    bool loadProduceDB(const std::string& filepath);
    bool loadChamberConfig(const std::string& filepath);

    // pointers of data
    const ProduceSpec* getProduce(const std::string& produce_name) const;
    ChamberSpec getChamber() const; // Legacy single getter (optional to keep)

    // pointers return the ENTIRE dictionaries for iteration
    const std::unordered_map<std::string, ProduceSpec>& getAllProduce() const {
        return m_produce_db;
    }

    const std::unordered_map<std::string, ChamberSpec>& getAllChambers() const {
        return m_chamber_db;
    }
};