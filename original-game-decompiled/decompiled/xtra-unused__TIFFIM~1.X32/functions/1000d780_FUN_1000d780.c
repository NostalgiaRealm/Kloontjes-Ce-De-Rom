
/* ==== FUN_1000d780 @ 1000d780 ==== 
 * signature: undefined4 __cdecl FUN_1000d780(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000d780-1000d87b
 */

undefined4 __cdecl FUN_1000d780(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
    switch(param_2[1]) {
    case 3:
    case 8:
      FUN_1000bc60((undefined1 *)param_3,*(int *)(param_2 + 2));
      break;
    case 4:
    case 9:
    case 0xb:
      FUN_1000bc90((undefined1 *)param_3,*(int *)(param_2 + 2));
      break;
    case 5:
    case 10:
      FUN_1000bc90((undefined1 *)param_3,*(int *)(param_2 + 2) * 2);
      break;
    case 0xc:
      FUN_1000bcd0(param_3,*(int *)(param_2 + 2));
    }
  }
  iVar2 = param_1[0x4b];
  *(int *)(param_2 + 4) = iVar2;
  iVar3 = *(int *)(&DAT_10020ea8 + (uint)param_2[1] * 4) * *(int *)(param_2 + 2);
  iVar1 = (*(code *)param_1[0x6f])(param_1[0x6c],iVar2,0);
  if ((iVar1 == iVar2) &&
     (iVar2 = (*(code *)param_1[0x6e])(param_1[0x6c],param_3,iVar3), iVar2 == iVar3)) {
    param_1[0x4b] = param_1[0x4b] + (iVar3 + 1U & 0xfffffffe);
    return 1;
  }
  FUN_1000c000((int)param_1,(uint)*param_2);
  FUN_100062b0(*param_1,s_Error_writing_data_for_field___s_100302c8);
  return 0;
}


