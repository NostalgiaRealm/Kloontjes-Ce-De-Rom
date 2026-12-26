
/* ==== FUN_15d0_4b94 @ 15d0:4b94 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4b94(int param_1, undefined2 param_2)
 * body: 15d0:4b94-15d0:4d0a
 */

void __stdcall16far FUN_15d0_4b94(int param_1,undefined2 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_1a;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int iStack_c;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  local_4 = param_2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  iStack_c = *(int *)(param_1 + 0x1a);
  local_e = *(int *)(param_1 + 0x1c);
  local_8 = -(iStack_c - *(int *)(param_1 + 0x1e));
  local_a = -(local_e - *(int *)(param_1 + 0x20));
  GETCLIENTRECT(unaff_CS,&local_16,unaff_SS);
  iVar3 = local_12 - local_16;
  if (local_8 < local_12 - local_16) {
    iVar3 = local_8;
  }
  iVar4 = local_10 - local_14;
  if (local_a < local_10 - local_14) {
    iVar4 = local_a;
  }
  local_1a = (int *)CONCAT22(local_4,(int *)(param_1 + 0x1a));
  local_a = iVar4;
  local_8 = iVar3;
  SETRECT(0x1778,iVar4 + local_e,iVar3 + iStack_c,local_e,iStack_c,(int *)(param_1 + 0x1a));
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x1e) - *local_1a;
  *(int *)(param_1 + 0x2e) = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  if ((*(int *)(param_1 + 0x2c) < 1) || (*(int *)(param_1 + 0x2e) < 1)) {
    *(undefined1 *)(param_1 + 10) = 0;
  }
  *(undefined2 *)(param_1 + 0x10) = 1;
  if (*(char *)(param_1 + 0xb) == '\0') {
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  bVar1 = *(byte *)(param_1 + 0xb);
  *(uint *)(param_1 + 0x16) = (uint)bVar1;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(long *)(param_1 + 0x16) = (ulong)(uint)bVar1 * 0xfa;
  *(undefined2 *)(param_1 + 0x14) = 1;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 1;
  *(undefined2 *)(param_1 + 0x54) = 0;
  FUN_15d0_4d74(param_1,param_2);
  FUN_15d0_465e();
  if (*(int *)((int)*(undefined4 *)(param_1 + 0x6e) + 0x10) == 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 0x6e) + 4);
    FUN_15d0_461e((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x6e) + 8) = 0;
    FUN_15d0_4712(CONCAT22(param_2,param_1));
  }
  return;
}


