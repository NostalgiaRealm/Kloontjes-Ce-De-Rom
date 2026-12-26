
/* ==== FUN_1000f65e @ 1000f65e ==== 
 * signature: undefined __cdecl FUN_1000f65e(int * param_1, int param_2, undefined1 param_3)
 * body: 1000f65e-1000f6ed;1000f6f3-1000f706;1000f727-1000f96e
 */

void __cdecl FUN_1000f65e(int *param_1,int param_2,undefined1 param_3)

{
  void *pvVar1;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 1:
      *(undefined1 *)(param_1 + 0x38) = 0x10;
      break;
    case 2:
      *(undefined1 *)(param_1 + 0x38) = 0x20;
      break;
    case 3:
      *(undefined1 *)(param_1 + 0x38) = 0x40;
      break;
    case 4:
      *(undefined1 *)(param_1 + 0x38) = 0x80;
      break;
    case 5:
    case 6:
    case 7:
      FUN_10005519((int)param_1,s_Unknown_custom_row_filter_for_me_1002f738);
    case 0:
      *(undefined1 *)(param_1 + 0x38) = 8;
      break;
    default:
      *(undefined1 *)(param_1 + 0x38) = param_3;
    }
    if (param_1[0x2a] != 0) {
      if (((*(byte *)(param_1 + 0x38) & 0x10) != 0) && (param_1[0x2c] == 0)) {
        pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
        param_1[0x2c] = (int)pvVar1;
        *(undefined1 *)param_1[0x2c] = 1;
      }
      if (((*(byte *)(param_1 + 0x38) & 0x20) != 0) && (param_1[0x2d] == 0)) {
        if (param_1[0x2b] == 0) {
          FUN_10005519((int)param_1,s_Can_t_to_add_up_filter_after_sta_1002f760);
          *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xdf;
        }
        else {
          pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
          param_1[0x2d] = (int)pvVar1;
          *(undefined1 *)param_1[0x2d] = 2;
        }
      }
      if (((*(byte *)(param_1 + 0x38) & 0x40) != 0) && (param_1[0x2e] == 0)) {
        if (param_1[0x2b] == 0) {
          FUN_10005519((int)param_1,s_Can_t_add_average_filter_after_s_1002f788);
          *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xbf;
        }
        else {
          pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
          param_1[0x2d] = (int)pvVar1;
          *(undefined1 *)param_1[0x2d] = 3;
        }
      }
      if (((*(byte *)(param_1 + 0x38) & 0x80) != 0) && (param_1[0x2f] == 0)) {
        if (param_1[0x2b] == 0) {
          FUN_10005519((int)param_1,s_Can_t_add_Paeth_filter_after_sta_1002f7b0);
          *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0x7f;
        }
        else {
          pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
          param_1[0x2f] = (int)pvVar1;
          *(undefined1 *)param_1[0x2f] = 4;
        }
      }
      if ((char)param_1[0x38] == '\0') {
        *(undefined1 *)(param_1 + 0x38) = 8;
      }
    }
  }
  else {
    FUN_100054e0(param_1,s_Unknown_custom_filter_method_1002f7d8);
  }
  return;
}


