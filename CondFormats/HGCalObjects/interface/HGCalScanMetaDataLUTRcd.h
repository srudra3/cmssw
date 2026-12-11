#ifndef CondFormats_HGCalObjects_HGCalScanMetaDataLUTRcd_h
#define CondFormats_HGCalObjects_HGCalScanMetaDataLUTRcd_h

#include "FWCore/Framework/interface/EventSetupRecordImplementation.h"

class HGCalChannelLUTRcd
    : public edm::eventsetup::EventSetupRecordImplementation<HGCalChannelLUTRcd> {};

// TODO: scan_type index scheme to be agreed with BE
class HGCalScanTypeLUTRcd
    : public edm::eventsetup::EventSetupRecordImplementation<HGCalScanTypeLUTRcd> {};

#endif
