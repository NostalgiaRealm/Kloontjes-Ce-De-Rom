
/* ==== FUN_004c949e @ 004c949e ==== 
 * signature: int * __stdcall FUN_004c949e(int param_1, int * param_2)
 * body: 004c949e-004c9500
 */

int * FUN_004c949e(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  uVar2 = FUN_004c8e3f(*(short *)(param_1 + 0xe));
  uVar5 = *(uint *)(param_1 + 0x20);
  if (uVar5 == 0) {
    uVar5 = uVar2 & 0xffff;
  }
  if (((*(char *)(param_1 + 0x2a) == -1) && (*(char *)(param_1 + 0x28) == -1)) &&
     (*(char *)(param_1 + 0x29) == -1)) {
    iVar4 = 0;
    iVar1 = param_1 + (uVar5 & 0xffff) * 4;
    if (((*(char *)(param_1 + 0x26 + (uVar5 & 0xffff) * 4) == '\0') &&
        (*(char *)(iVar1 + 0x24) == '\0')) && (*(char *)(iVar1 + 0x25) == '\0')) goto LAB_004c94ef;
  }
  iVar4 = 1;
LAB_004c94ef:
  piVar3 = FUN_004c8e6b(param_1,(ushort)uVar5,(ushort)uVar2,iVar4,param_2);
  return piVar3;
}


