
/* ==== FUN_100124e0 @ 100124e0 ==== 
 * signature: undefined4 __stdcall FUN_100124e0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, int * param_6)
 * body: 100124e0-10012685
 */

undefined4
FUN_100124e0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
            int *param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *local_4;
  
  if (param_5 < 2) {
    switch(param_1) {
    case 1:
      pcVar2 = (code *)0x0;
      pcVar3 = (code *)0x0;
      pcVar4 = (code *)0x0;
      local_4 = (code *)0x1;
      break;
    case 2:
      pcVar2 = (code *)PTR_PTR_10029028;
      if (((DAT_1002fe28 != 0) && (pcVar2 = (code *)PTR_PTR_1002903c, DAT_1002fe28 != 1)) &&
         (pcVar2 = (code *)PTR_PTR_10029044, DAT_1002fe28 != 2)) {
        FUN_10004db0(1,0);
        pcVar2 = local_4;
      }
      local_4 = (code *)0x2;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      break;
    case 3:
      pcVar2 = (code *)PTR_PTR_1002902c;
      if (((DAT_1002fe28 != 0) && (pcVar2 = (code *)PTR_PTR_10029038, DAT_1002fe28 != 1)) &&
         (pcVar2 = (code *)PTR_PTR_10029048, DAT_1002fe28 != 2)) {
        FUN_10004db0(1,0);
        pcVar2 = local_4;
      }
      local_4 = (code *)0x3;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      break;
    case 4:
      local_4 = (code *)0x4;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      pcVar2 = (code *)PTR_PTR_10029048;
      break;
    default:
      FUN_10004db0(1,0);
      pcVar2 = local_4;
      pcVar3 = local_4;
      pcVar4 = local_4;
      break;
    case 6:
      local_4 = (code *)0x6;
      pcVar3 = (code *)(&DAT_1003a7d8 + param_5 * 0x200);
      pcVar4 = FUN_100126a0;
      pcVar2 = (code *)PTR_PTR_10029034;
    }
    *param_6 = param_4 / param_1;
    if (pcVar2 == (code *)0x0) {
      if (0 < param_4) {
        do {
          uVar1 = *param_3;
          param_3 = param_3 + 1;
          *param_2 = uVar1;
          param_2 = param_2 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else {
      (*pcVar4)(param_4 / param_1,*(undefined4 *)(pcVar2 + 4),param_2,param_3,*(undefined4 *)pcVar2,
                pcVar3,local_4);
    }
    return 1;
  }
  FUN_10004db0(1,0);
  return 0;
}


