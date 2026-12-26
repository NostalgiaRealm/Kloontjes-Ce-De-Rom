
/* ==== FUN_00431053 @ 00431053 ==== 
 * signature: undefined4 __stdcall FUN_00431053(int * param_1, int * param_2, char param_3)
 * body: 00431053-0043117a
 */

undefined4 FUN_00431053(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  short sVar5;
  undefined4 local_24;
  undefined2 local_20;
  int local_1e;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  int local_10;
  int local_c;
  uint local_8;
  
  local_20 = 0;
  local_1a = 0;
  local_18 = 0;
  local_8 = 0;
  local_1e = 0;
  local_16 = 0;
  if (param_3 == '\0') {
    FUN_004c7841(*param_2);
  }
  else {
    uVar3 = FUN_004cad8b((uint *)*param_2,(undefined4 *)(*param_2 + 6),0x12);
    if (uVar3 != 1) {
      sVar5 = -0x6c;
      goto LAB_00431159;
    }
  }
  iVar1 = FUN_004cb1a0(param_2,&local_24);
  if (*(ushort *)(iVar1 + 0xe) < 0x10) {
    iVar2 = 1 << ((byte)*(ushort *)(iVar1 + 0xe) & 0x1f);
  }
  else {
    iVar2 = 0;
  }
  iVar2 = iVar2 * 4;
  local_c = *(int *)(iVar1 + 0x14);
  local_10 = iVar2 + 0x36 + local_c;
  uVar3 = FUN_004380d1(param_1,local_10,0x44494220,0x4d445257,&local_8);
  sVar5 = (short)uVar3;
  if (sVar5 == 0) {
    local_16 = iVar2 + 0x36;
    local_1e = local_10;
    local_20 = 0x4d42;
    uVar3 = FUN_004df33d(local_8,&local_20,0xe);
    sVar5 = (short)uVar3;
    if (sVar5 == 0) {
      uVar3 = FUN_004df33d(local_8,iVar1,0x28);
      sVar5 = (short)uVar3;
      if (sVar5 == 0) {
        if (0 < iVar2) {
          uVar3 = FUN_004df33d(local_8,iVar1 + 0x28,iVar2);
          sVar5 = (short)uVar3;
          if (sVar5 != 0) goto LAB_00431159;
        }
        uVar3 = FUN_004df33d(local_8,local_24,local_c);
        sVar5 = (short)uVar3;
      }
    }
  }
LAB_00431159:
  uVar4 = (undefined2)(uVar3 >> 0x10);
  if (local_8 != 0) {
    FUN_004df5a8(local_8);
    FUN_004df28a(local_8);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,sVar5);
}


