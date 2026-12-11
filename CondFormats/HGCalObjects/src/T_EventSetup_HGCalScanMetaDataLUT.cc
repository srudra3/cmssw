#include "CondFormats/HGCalObjects/interface/HGCalScanMetaDataLUT.h"
#include "CondFormats/HGCalObjects/interface/HGCalScanMetaDataLUTRcd.h"
#include "FWCore/Framework/interface/eventsetuprecord_registration_macro.h"
#include "FWCore/Utilities/interface/typelookup.h"


EVENTSETUP_RECORD_REG(HGCalChannelLUTRcd);
EVENTSETUP_RECORD_REG(HGCalScanTypeLUTRcd);
TYPELOOKUP_DATA_REG(HGCalChannelLUT);
TYPELOOKUP_DATA_REG(HGCalScanTypeLUT);
