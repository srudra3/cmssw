#ifndef CondFormats_HGCalObjects_HGCalScanMetaDataLUT_h
#define CondFormats_HGCalObjects_HGCalScanMetaDataLUT_h
#include "CondFormats/Serialization/interface/Serializable.h"
#include <vector>
#include <string>
#include <cstdint>

// scan_channel index -> scanned HGCROC channels
struct HGCalChannelLUTEntry {
  uint32_t index;
  std::vector<uint32_t> channels;
  int32_t calibChannel;  // -1: none, 0: CALIB0, 1: CALIB1
  COND_SERIALIZABLE;
};

class HGCalChannelLUT {
public:
  std::vector<HGCalChannelLUTEntry> entries;

  const HGCalChannelLUTEntry* getEntry(uint32_t index) const {
    for (const auto& e : entries)
      if (e.index == index) return &e;
    return nullptr;
  }

private:
  COND_SERIALIZABLE;
};

// scan type -> encoding of scan_value
struct HGCalScanTypeLUTEntry {
  std::string scanType;
  std::string valueEncoding;
  COND_SERIALIZABLE;
};

class HGCalScanTypeLUT {
public:
  std::vector<HGCalScanTypeLUTEntry> entries;

  const HGCalScanTypeLUTEntry* getEntry(const std::string& scanType) const {
    for (const auto& e : entries)
      if (e.scanType == scanType) return &e;
    return nullptr;
  }

private:
  COND_SERIALIZABLE;
};

#endif
