
/* ==== FUN_15e8_850e @ 15e8:850e ==== 
 * signature: undefined __stdcall16far FUN_15e8_850e(undefined4 * param_1)
 * body: 15e8:850e-15e8:85a0
 */

void __stdcall16far FUN_15e8_850e(undefined4 *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    local_a = *(int *)(iVar3 + 0xc);
    if (0 < *(int *)(iVar3 + 0xc)) {
      local_8 = 0;
      do {
        uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar3 = (int)*param_1 + local_8;
        if (*(int *)(iVar3 + 0x14) != -1) {
          lVar1 = *(long *)(iVar3 + 0x18);
          plVar2 = (long *)*(undefined4 *)(iVar3 + 0x1c);
          *(long *)(iVar3 + 0x18) = 2;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          FUN_1058_078a(lVar1,plVar2);
        }
        local_8 = local_8 + 0xc;
        local_a = local_a + -1;
      } while (local_a != 0);
    }
  }
  return;
}


