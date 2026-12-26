
/* ==== FUN_15d0_9a5c @ 15d0:9a5c ==== 
 * signature: undefined __stdcall16far FUN_15d0_9a5c(undefined4 * param_1, undefined4 * param_2)
 * body: 15d0:9a5c-15d0:9ad0
 */

void __stdcall16far FUN_15d0_9a5c(undefined4 *param_1,undefined4 *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_1120_09ea(&param_1,unaff_SS);
    if (iVar2 == 0) {
      *(undefined2 *)((int)*param_1 + 4) = 0x8000;
      if (-1 < *(int *)((int)*param_1 + 6)) {
        iVar3 = 0;
        iVar2 = 0;
        do {
          *(undefined2 *)(iVar3 + (int)*param_1 + 8) = 0;
          iVar3 = iVar3 + 8;
          iVar2 = iVar2 + 1;
        } while (iVar2 <= *(int *)((int)*param_1 + 6));
      }
      plVar1 = (long *)*(undefined4 *)((int)*param_2 + 0x2a);
      FUN_1080_0d48((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
      *(undefined4 *)((int)*param_2 + 0x2a) = param_1;
    }
  }
  return;
}


