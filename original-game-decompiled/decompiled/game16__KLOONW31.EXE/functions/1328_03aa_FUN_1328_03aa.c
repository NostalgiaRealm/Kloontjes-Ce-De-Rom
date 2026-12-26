
/* ==== FUN_1328_03aa @ 1328:03aa ==== 
 * signature: int __stdcall16far FUN_1328_03aa(undefined4 * param_1, int param_2, undefined2 param_3, int * param_4)
 * body: 1328:03aa-1328:043c;1328:043e-1328:0458;1328:045a-1328:04dc;1328:04de-1328:0503
 */

int __stdcall16far FUN_1328_03aa(undefined4 *param_1,int param_2,undefined2 param_3,int *param_4)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar9;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  *(undefined2 *)((int)*(undefined4 *)param_4 + 0x36) = param_3;
  *(undefined2 *)((int)*(undefined4 *)param_4 + 0x34) = *(undefined2 *)((int)DAT_1628_0f7e + 8);
  puVar9 = (uint *)&UINT_1628_1628;
  local_c = *(undefined4 *)(*param_4 + 6);
  local_8 = *(undefined4 *)(*param_4 + 10);
  if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
    puVar7 = (undefined4 *)CONCAT22(unaff_SS,&local_c);
    unaff_CS = 0x1360;
    FUN_1360_046a((undefined2 *)puVar7);
    puVar9 = (uint *)((ulong)puVar7 >> 0x10);
  }
  *param_1 = local_c;
  ((undefined4 *)param_1)[1] = local_8;
  if ((DAT_1628_0f82 == DAT_1628_0d42) || (DAT_1628_0f82 == DAT_1628_0d44)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (param_2 == 0) {
    local_4 = *(int *)((int)DAT_1628_0f7e + 8);
  }
  else {
    local_4 = DAT_1628_0d42;
    if (!bVar2) {
      puVar9 = DAT_1628_00ae;
      local_4 = GETDC(unaff_CS,DAT_1628_00ae);
      unaff_CS = 0x1778;
    }
  }
  if (DAT_1628_0c30 == 0) {
    uVar6 = CONCAT22(local_8._2_2_ - local_c._2_2_,(int)local_8 - (int)local_c);
  }
  else {
    uVar6 = 0x100010;
  }
  uVar8 = CONCAT22(puVar9,local_4);
  uVar5 = 0x1778;
  iVar3 = CREATECOMPATIBLEBITMAP(unaff_CS,uVar6);
  if (iVar3 != 0) {
    *(undefined2 *)((int)DAT_1628_0f7e + 8) = param_3;
    DAT_1628_0f82 = *(int *)((int)DAT_1628_0f7e + 8);
    *(int *)((int)*(undefined4 *)param_4 + 0x38) = iVar3;
    uVar5 = 0x1060;
    uVar4 = FUN_1060_0864(iVar3,DAT_1628_0f82);
    *(undefined2 *)((int)*(undefined4 *)param_4 + 0x3a) = uVar4;
    pbVar1 = (byte *)((int)*(undefined4 *)param_4 + 0x32);
    *pbVar1 = *pbVar1 | 0x40;
    if (*(int *)((int)*(undefined4 *)param_4 + 0x3a) == 0) {
      uVar5 = 0x1778;
      DELETEOBJECT(0x1060,iVar3,uVar8);
      iVar3 = 0;
    }
    else if (param_2 == 0) {
      uVar5 = 0x1270;
      FUN_1270_02c8(0,DAT_1628_0f82,*(int *)((int)*(undefined4 *)param_4 + 0x34));
    }
  }
  if ((param_2 != 0) && (!bVar2)) {
    RELEASEDC(uVar5,local_4);
  }
  return iVar3;
}


