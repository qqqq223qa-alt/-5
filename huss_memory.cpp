#include "huss_memory.hpp"

bool HussMemory::addKnowledge(const HussKnowledgeEntry& entry)
{
    if (entry.question.empty() || entry.answer.empty()) {
        return false;
    }
    knowledge_.push_back(entry);
    return true;
}

const std::vector<HussKnowledgeEntry>& HussMemory::entries() const
{
    return knowledge_;
}

void HussMemory::clear()
{
    knowledge_.clear();
}
