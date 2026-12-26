
/* ==== FUN_1000a800 @ 1000a800 ==== 
 * signature: uint __cdecl FUN_1000a800(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000a800-1000a912
 */

uint __cdecl FUN_1000a800(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(int *)(&DAT_10020ea8 + (uint)param_2[1] * 4) * *(int *)(param_2 + 2);
  if ((*(byte *)((int)param_1 + 0xd) & 8) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    iVar2 = (*(code *)param_1[0x6f])(param_1[0x6c],iVar1,0);
    if ((iVar2 == iVar1) &&
       (uVar3 = (*(code *)param_1[0x6d])(param_1[0x6c],param_3,uVar4), uVar3 == uVar4)) {
LAB_1000a8a6:
      if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
        switch(param_2[1]) {
        case 3:
        case 8:
          FUN_1000bc60((undefined1 *)param_3,*(int *)(param_2 + 2));
          return uVar4;
        case 4:
        case 9:
        case 0xb:
          FUN_1000bc90((undefined1 *)param_3,*(int *)(param_2 + 2));
          return uVar4;
        case 5:
        case 10:
          FUN_1000bc90((undefined1 *)param_3,*(int *)(param_2 + 2) * 2);
          return uVar4;
        case 0xc:
          FUN_1000bcd0(param_3,*(int *)(param_2 + 2));
        }
      }
      return uVar4;
    }
  }
  else if (*(int *)(param_2 + 4) + uVar4 <= (uint)param_1[0x69]) {
    FUN_10009850(param_3,(undefined4 *)(param_1[0x68] + *(int *)(param_2 + 4)),uVar4);
    goto LAB_1000a8a6;
  }
  FUN_1000c000((int)param_1,(uint)*param_2);
  FUN_100062b0(*param_1,s_Error_fetching_data_for_field____1002fbd8);
  return 0;
}


