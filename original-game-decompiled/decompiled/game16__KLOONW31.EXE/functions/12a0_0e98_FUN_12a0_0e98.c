
/* ==== FUN_12a0_0e98 @ 12a0:0e98 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0e98(int param_1)
 * body: 12a0:0e98-12a0:0eed
 */

void __stdcall16far FUN_12a0_0e98(int param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  
  iVar4 = param_1 + -1;
  if ((-1 < iVar4) && (iVar4 < DAT_1628_021a)) {
    FUN_12a0_0e5a(param_1);
    iVar1 = *DAT_1628_021c;
    iVar2 = ((int *)DAT_1628_021c)[1];
    plVar3 = (long *)*(undefined4 *)(iVar4 * 4 + iVar1);
    FUN_1130_0c8e((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
    *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
  }
  return;
}


