
/* ==== FUN_004c9a02 @ 004c9a02 ==== 
 * signature: undefined4 __stdcall FUN_004c9a02(int param_1, ushort * param_2, ushort * param_3, ushort * param_4, undefined2 * param_5, ushort * param_6, undefined4 * param_7)
 * body: 004c9a02-004c9a77
 */

undefined4
FUN_004c9a02(int param_1,ushort *param_2,ushort *param_3,ushort *param_4,undefined2 *param_5,
            ushort *param_6,undefined4 *param_7)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = 0;
  *param_7 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar3 = *(ushort *)(param_1 + 0xe);
    *param_2 = uVar3;
    uVar1 = *(ushort *)(param_1 + 4);
    *param_3 = uVar1;
    uVar2 = *(ushort *)(param_1 + 8);
    *param_4 = uVar2;
    *param_6 = uVar2;
    uVar5 = FUN_004cc698(uVar1,uVar3);
    *param_5 = (short)uVar5;
    uVar3 = (ushort)(0xffff / (ulonglong)(longlong)(int)(uVar5 & 0xffff));
    if (uVar3 < *param_6) {
      if (DAT_00536728 == 0) {
        *param_7 = 1;
      }
      else {
        *param_6 = uVar3;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}


