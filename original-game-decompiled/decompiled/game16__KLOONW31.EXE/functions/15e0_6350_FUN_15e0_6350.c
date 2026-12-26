
/* ==== FUN_15e0_6350 @ 15e0:6350 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6350(long * param_1, undefined4 * param_2)
 * body: 15e0:6350-15e0:63a9
 */

void __stdcall16far FUN_15e0_6350(long *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)*param_2 + 8);
    iVar3 = 0;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        uVar2 = FUN_1198_0fa6((long *)param_1,(uint)((ulong)param_1 >> 0x10),
                              (long *)((int)*param_2 + iVar4 + 0x16),(uint)((ulong)*param_2 >> 0x10)
                             );
        if ((char)uVar2 != '\0') {
          return;
        }
        iVar4 = iVar4 + 0x11e;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return;
}


