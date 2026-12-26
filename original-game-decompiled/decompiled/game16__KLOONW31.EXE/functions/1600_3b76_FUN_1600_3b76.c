
/* ==== FUN_1600_3b76 @ 1600:3b76 ==== 
 * signature: undefined4 __stdcall16far FUN_1600_3b76(long * param_1, int param_2, char param_3, long param_4, undefined2 * param_5, undefined4 param_6)
 * body: 1600:3b76-1600:3bde;1600:3be0-1600:3bf6;1600:3bf8-1600:3c7d
 */

undefined4 __stdcall16far
FUN_1600_3b76(long *param_1,int param_2,char param_3,long param_4,undefined2 *param_5,
             undefined4 param_6)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  ulong local_6;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    *param_1 = 0;
  }
  uVar5 = (undefined2)((ulong)param_6 >> 0x10);
  iVar4 = (int)param_6;
  if (*(long *)(iVar4 + 0x12) == -1) {
    uVar5 = 0x50;
  }
  else {
    if (*(char *)(iVar4 + 0x10) != '\0') {
      if (*(long *)(iVar4 + 0x1a) == 0) {
        local_6 = FUN_1068_03d0(*(undefined4 *)(iVar4 + 8));
        uVar3 = (uint)(local_6 >> 0x10);
        uVar2 = local_6 & 0xffff;
      }
      else {
        uVar2 = *(ulong *)(iVar4 + 0x1a);
        uVar3 = *(uint *)(iVar4 + 0x1c);
        local_6 = uVar2;
      }
      if ((uVar3 <= *(uint *)(iVar4 + 0xe)) &&
         ((uVar3 < *(uint *)(iVar4 + 0xe) || ((uint)uVar2 <= *(uint *)(iVar4 + 0xc))))) {
        return 0x80040054;
      }
      if (local_6 < (ulong)(*(long *)(iVar4 + 0xc) + param_4)) {
        if (param_2 == 0 && param_1 == (long *)0x0) {
          return 0x80040054;
        }
        param_4 = local_6 - *(long *)(iVar4 + 0xc);
      }
      piVar1 = (int *)*(undefined4 *)(iVar4 + 8);
      FUN_1120_0a98(param_4,param_5,
                    (undefined2 *)
                    CONCAT22(((int *)piVar1)[1],(undefined2 *)(*(int *)(iVar4 + 0xc) + *piVar1)));
      if (param_2 != 0 || param_1 != (long *)0x0) {
        *param_1 = param_4;
      }
      if (param_3 != '\0') {
        *(long *)(iVar4 + 0xc) = *(long *)(iVar4 + 0xc) + param_4;
      }
      return 0;
    }
    uVar5 = 0x55;
  }
  return CONCAT22(0x8004,uVar5);
}


