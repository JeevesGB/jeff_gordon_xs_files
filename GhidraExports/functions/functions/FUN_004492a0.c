#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004492a0(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 < -0x7ffbfbfe) {
    if (iVar1 == -0x7ffbfbff) {
      _strncpy(param_2,s_MS_E_SAMPLEALLOC___An_IMediaStre_0046588c,param_3);
      return;
    }
    if (iVar1 == -0x7fffbffd) {
      _strncpy(param_2,s_E_POINTER___Invalid_pointer__00465928,param_3);
      return;
    }
    if (iVar1 == -0x7fffbffc) {
      _strncpy(param_2,s_E_ABORT___Operation_was_aborted__00465948,param_3);
      return;
    }
  }
  else if (iVar1 < 0x40002) {
    if (iVar1 == 0x40001) {
      _strncpy(param_2,s_MS_S_PENDING___Asynchronous_upda_004655e8,param_3);
      return;
    }
    switch(iVar1) {
    case -0x7ffbfbfe:
      _strncpy(param_2,s_MS_E_PURPOSEID___The_specified_p_00465844,param_3);
      return;
    case -0x7ffbfbfd:
      _strncpy(param_2,s_MS_E_NOSTREAM___No_stream_can_be_004657fc,param_3);
      return;
    case -0x7ffbfbfc:
      _strncpy(param_2,s_MS_E_NOSEEKING___Seeking_not_sup_004657b0,param_3);
      return;
    case -0x7ffbfbfb:
      _strncpy(param_2,s_MS_E_INCOMPATIBLE___The_stream_f_00465774,param_3);
      return;
    case -0x7ffbfbfa:
      _strncpy(param_2,s_MS_E_BUSY___The_sample_is_busy__00465754,param_3);
      return;
    case -0x7ffbfbf9:
      _strncpy(param_2,s_MS_E_NOTINIT___The_object_can_t_a_004656e0,param_3);
      return;
    case -0x7ffbfbf8:
      _strncpy(param_2,s_MS_E_SOURCEALREADYDEFINED___Sour_004656ac,param_3);
      return;
    case -0x7ffbfbf7:
      _strncpy(param_2,s_MS_E_INVALIDSTREAMTYPE___The_str_00465660,param_3);
      return;
    case -0x7ffbfbf6:
      _strncpy(param_2,s_MS_E_NOTRUNNING___The_IMultiMedi_00465618,param_3);
      return;
    }
  }
  else {
    if (iVar1 == 0x40002) {
      _strncpy(param_2,s_MS_S_NOUPDATE___Sample_was_not_u_00465548,param_3);
      return;
    }
    if (iVar1 == 0x40003) {
      _strncpy(param_2,s_MS_S_ENDOFSTREAM___End_of_stream_00465588,param_3);
      return;
    }
  }
  _strncpy(param_2,s_default_movie_player_error_004655cc,param_3);
  return;
}
