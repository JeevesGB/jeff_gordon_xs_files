#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043a560(int param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  if (uVar1 < 0x102) {
    if (uVar1 == 0x101) {
      _strncpy(param_2,s_MCIERR_INVALID_DEVICE_ID___00464cac,param_3);
      return;
    }
    switch(uVar1) {
    case 0:
      _strncpy(param_2,s_MMSYSERR_NOERROR___No_error_0046509c,param_3);
      return;
    case 1:
      _strncpy(param_2,s_MMSYSERR_ERROR___unspecified_err_00465078,param_3);
      return;
    case 2:
      _strncpy(param_2,s_MMSYSERR_BADDEVICEID___device_ID_00465048,param_3);
      return;
    case 3:
      _strncpy(param_2,s_MMSYSERR_NOTENABLED___driver_fai_0046501c,param_3);
      return;
    case 4:
      _strncpy(param_2,s_MMSYSERR_ALLOCATED___device_alre_00464fec,param_3);
      return;
    case 5:
      _strncpy(param_2,s_MMSYSERR_INVALHANDLE___device_ha_00464fbc,param_3);
      return;
    case 6:
      _strncpy(param_2,s_MMSYSERR_NODRIVER___no_device_dr_00464f8c,param_3);
      return;
    case 7:
      _strncpy(param_2,s_MMSYSERR_NOMEM___memory_allocati_00464f60,param_3);
      return;
    case 8:
      _strncpy(param_2,s_MMSYSERR_NOTSUPPORTED___function_00464f2c,param_3);
      return;
    case 9:
      _strncpy(param_2,s_MMSYSERR_BADERRNUM___error_value_00464efc,param_3);
      return;
    case 10:
      _strncpy(param_2,s_MMSYSERR_INVALFLAG___invalid_fla_00464ed0,param_3);
      return;
    case 0xb:
      _strncpy(param_2,s_MMSYSERR_INVALPARAM___invalid_pa_00464ea0,param_3);
      return;
    case 0xc:
      _strncpy(param_2,s_MMSYSERR_HANDLEBUSY___handle_bei_00464e48,param_3);
      return;
    case 0xd:
      _strncpy(param_2,s_MMSYSERR_INVALIDALIAS___specifie_00464e14,param_3);
      return;
    case 0xe:
      _strncpy(param_2,s_MMSYSERR_BADDB___bad_registry_da_00464dec,param_3);
      return;
    case 0xf:
      _strncpy(param_2,s_MMSYSERR_KEYNOTFOUND___registry_k_00464dbc,param_3);
      return;
    case 0x10:
      _strncpy(param_2,s_MMSYSERR_READERROR___registry_re_00464d90,param_3);
      return;
    case 0x11:
      _strncpy(param_2,s_MMSYSERR_WRITEERROR___registry_w_00464d64,param_3);
      return;
    case 0x12:
      _strncpy(param_2,s_MMSYSERR_DELETEERROR___registry_d_00464d34,param_3);
      return;
    case 0x13:
      _strncpy(param_2,s_MMSYSERR_VALNOTFOUND___registry_v_00464d04,param_3);
      return;
    case 0x14:
      _strncpy(param_2,s_MMSYSERR_NODRIVERCB___driver_doe_00464cc8,param_3);
      return;
    }
  }
  else if (uVar1 < 0x121) {
    if (uVar1 == 0x120) {
      _strncpy(param_2,s_MCIERR_DEVICE_LOCKED___004649bc,param_3);
      return;
    }
    switch(uVar1) {
    case 0x103:
      _strncpy(param_2,s_MCIERR_UNRECOGNIZED_KEYWORD___00464c8c,param_3);
      return;
    case 0x105:
      _strncpy(param_2,s_MCIERR_UNRECOGNIZED_COMMAND___00464c6c,param_3);
      return;
    case 0x106:
      _strncpy(param_2,s_MCIERR_HARDWARE___00464c58,param_3);
      return;
    case 0x107:
      _strncpy(param_2,s_MCIERR_INVALID_DEVICE_NAME___00464c38,param_3);
      return;
    case 0x108:
      _strncpy(param_2,s_MCIERR_OUT_OF_MEMORY___00464c20,param_3);
      return;
    case 0x109:
      _strncpy(param_2,s_MCIERR_DEVICE_OPEN___00464c08,param_3);
      return;
    case 0x10a:
      _strncpy(param_2,s_MCIERR_CANNOT_LOAD_DRIVER___00464be8,param_3);
      return;
    case 0x10b:
      _strncpy(param_2,s_MCIERR_MISSING_COMMAND_STRING___00464bc4,param_3);
      return;
    case 0x10c:
      _strncpy(param_2,s_MCIERR_PARAM_OVERFLOW___00464ba8,param_3);
      return;
    case 0x10d:
      _strncpy(param_2,s_MCIERR_MISSING_STRING_ARGUMENT___00464b84,param_3);
      return;
    case 0x10e:
      _strncpy(param_2,s_MCIERR_BAD_INTEGER___00464b6c,param_3);
      return;
    case 0x10f:
      _strncpy(param_2,s_MCIERR_PARSER_INTERNAL___00464b50,param_3);
      return;
    case 0x110:
      _strncpy(param_2,s_MCIERR_DRIVER_INTERNAL___00464b34,param_3);
      return;
    case 0x111:
      _strncpy(param_2,s_MCIERR_MISSING_PARAMETER___00464b18,param_3);
      return;
    case 0x112:
      _strncpy(param_2,s_MCIERR_UNSUPPORTED_FUNCTION___00464af8,param_3);
      return;
    case 0x113:
      _strncpy(param_2,s_MCIERR_FILE_NOT_FOUND___00464adc,param_3);
      return;
    case 0x114:
      _strncpy(param_2,s_MCIERR_DEVICE_NOT_READY___00464ac0,param_3);
      return;
    case 0x115:
      _strncpy(param_2,s_MCIERR_INTERNAL___00464aac,param_3);
      return;
    case 0x116:
      _strncpy(param_2,s_MCIERR_DRIVER___00464a98,param_3);
      return;
    case 0x117:
      _strncpy(param_2,s_MCIERR_CANNOT_USE_ALL___00464a7c,param_3);
      return;
    case 0x118:
      _strncpy(param_2,s_MCIERR_MULTIPLE___00464a68,param_3);
      return;
    case 0x119:
      _strncpy(param_2,s_MCIERR_EXTENSION_NOT_FOUND___00464a48,param_3);
      return;
    case 0x11a:
      _strncpy(param_2,s_MCIERR_OUTOFRANGE___00464a30,param_3);
      return;
    case 0x11c:
      _strncpy(param_2,s_MCIERR_FLAGS_NOT_COMPATIBLE___00464a10,param_3);
      return;
    case 0x11e:
      _strncpy(param_2,s_MCIERR_FILE_NOT_SAVED___004649f4,param_3);
      return;
    case 0x11f:
      _strncpy(param_2,s_MCIERR_DEVICE_TYPE_REQUIRED___004649d4,param_3);
      return;
    }
  }
  else if (uVar1 < 0x12e) {
    if (uVar1 == 0x12d) {
      _strncpy(param_2,s_MCIERR_NO_ELEMENT_ALLOWED___00464840,param_3);
      return;
    }
    switch(uVar1) {
    case 0x121:
      _strncpy(param_2,s_MCIERR_DUPLICATE_ALIAS___004649a0,param_3);
      return;
    case 0x122:
      _strncpy(param_2,s_MCIERR_BAD_CONSTANT___00464988,param_3);
      return;
    case 0x123:
      _strncpy(param_2,s_MCIERR_MUST_USE_SHAREABLE___00464968,param_3);
      return;
    case 0x124:
      _strncpy(param_2,s_MCIERR_MISSING_DEVICE_NAME___00464948,param_3);
      return;
    case 0x125:
      _strncpy(param_2,s_MCIERR_BAD_TIME_FORMAT___0046492c,param_3);
      return;
    case 0x126:
      _strncpy(param_2,s_MCIERR_NO_CLOSING_QUOTE___00464910,param_3);
      return;
    case 0x127:
      _strncpy(param_2,s_MCIERR_DUPLICATE_FLAGS___004648f4,param_3);
      return;
    case 0x128:
      _strncpy(param_2,s_MCIERR_INVALID_FILE___004648dc,param_3);
      return;
    case 0x129:
      _strncpy(param_2,s_MCIERR_NULL_PARAMETER_BLOCK___004648bc,param_3);
      return;
    case 0x12a:
      _strncpy(param_2,s_MCIERR_UNNAMED_RESOURCE___004648a0,param_3);
      return;
    case 299:
      _strncpy(param_2,s_MCIERR_NEW_REQUIRES_ALIAS___00464880,param_3);
      return;
    case 300:
      _strncpy(param_2,s_MCIERR_NOTIFY_ON_AUTO_OPEN___00464860,param_3);
      return;
    }
  }
  else if (uVar1 < 0x135) {
    if (uVar1 == 0x134) {
      _strncpy(param_2,s_MCIERR_SET_CD___0046477c,param_3);
      return;
    }
    switch(uVar1) {
    case 0x12e:
      _strncpy(param_2,s_MCIERR_NONAPPLICABLE_FUNCTION___0046481c,param_3);
      return;
    case 0x12f:
      _strncpy(param_2,s_MCIERR_ILLEGAL_FOR_AUTO_OPEN___004647fc,param_3);
      return;
    case 0x130:
      _strncpy(param_2,s_MCIERR_FILENAME_REQUIRED___004647e0,param_3);
      return;
    case 0x131:
      _strncpy(param_2,s_MCIERR_EXTRA_CHARACTERS___004647c4,param_3);
      return;
    case 0x132:
      _strncpy(param_2,s_MCIERR_DEVICE_NOT_INSTALLED___004647a4,param_3);
      return;
    case 0x133:
      _strncpy(param_2,s_MCIERR_GET_CD___00464790,param_3);
      return;
    }
  }
  else if (uVar1 < 0x138) {
    if (uVar1 == 0x137) {
      _strncpy(param_2,s_MCIERR_DEVICE_ORD_LENGTH___00464734,param_3);
      return;
    }
    if (uVar1 == 0x135) {
      _strncpy(param_2,s_MCIERR_SET_DRIVE___00464750,param_3);
      return;
    }
    if (uVar1 == 0x136) {
      _strncpy(param_2,s_MCIERR_DEVICE_LENGTH___00464764,param_3);
      return;
    }
  }
  else {
    if (uVar1 == 0x138) {
      _strncpy(param_2,s_MCIERR_NO_INTEGER___004646e4,param_3);
      return;
    }
    if (uVar1 == 0xffffffff) {
      _strncpy(param_2,s_GFXCD_NOCD___no_CD_in_drive__004646fc,param_3);
      return;
    }
  }
  _strncpy(param_2,s_default_cd_player_error_0046471c,param_3);
  return;
}
