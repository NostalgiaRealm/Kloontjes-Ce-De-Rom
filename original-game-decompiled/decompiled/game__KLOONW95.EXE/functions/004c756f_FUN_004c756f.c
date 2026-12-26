
/* ==== FUN_004c756f @ 004c756f ==== 
 * signature: undefined4 __stdcall FUN_004c756f(int param_1, short * param_2, byte param_3)
 * body: 004c756f-004c7695
 */

undefined4 FUN_004c756f(int param_1,short *param_2,byte param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int local_1c;
  int local_18;
  tagRECT local_14;
  
  if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
    param_3 = (char)*(undefined2 *)(**(int **)(param_1 + 0x2a) + 6) - param_3;
  }
  FUN_004c71ba(param_1,&local_1c,&local_18);
  uVar1 = *(ushort *)(local_1c + 4);
  sVar2 = *(short *)(local_1c + 8);
  FUN_0040c736(param_2,&local_14.left);
  OffsetRect(&local_14,-(int)*(short *)(param_1 + 8),-(int)*(short *)(param_1 + 6));
  uVar5 = (uint)(short)uVar1;
  if (local_14.left < 1) {
    local_14.left = 0;
  }
  if ((int)uVar5 <= local_14.left) {
    local_14.left = uVar5;
  }
  if (local_14.right < 1) {
    local_14.right = 0;
  }
  if ((int)uVar5 <= local_14.right) {
    local_14.right = uVar5;
  }
  iVar6 = (int)sVar2;
  iVar3 = iVar6 - local_14.bottom;
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  if (iVar6 <= iVar3) {
    iVar3 = iVar6;
  }
  local_14.bottom = iVar6 - (short)local_14.top;
  if (local_14.bottom < 1) {
    local_14.bottom = 0;
  }
  if (iVar6 <= local_14.bottom) {
    local_14.bottom = iVar6;
  }
  sVar2 = *(short *)(local_1c + 0xe);
  local_14.top = iVar3;
  if (sVar2 == 1) {
    uVar4 = FUN_004c73a0();
  }
  else if (sVar2 == 4) {
    uVar4 = FUN_004c73a5(param_3,local_18,local_14.left,iVar3,local_14.right,(short)local_14.bottom,
                         uVar1);
  }
  else if (sVar2 == 8) {
    uVar4 = FUN_004c74ad(param_3,local_18,local_14.left,iVar3,(short)local_14.right,
                         (short)local_14.bottom,uVar1);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


