
/* ==== FUN_1598_0452 @ 1598:0452 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0452(undefined4 param_1, undefined2 * param_2, int param_3)
 * body: 1598:0452-1598:046c;1598:046e-1598:04ae
 */

undefined2 __cdecl16far FUN_1598_0452(undefined4 param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  if (param_3 == 0 && param_2 == (undefined2 *)0x0) {
    piVar2 = (int *)0x0;
    iVar3 = 0;
  }
  else {
    piVar2 = (int *)*param_2;
    iVar3 = param_2[1];
  }
  if (iVar3 != 0 || piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      unaff_CS = 0x1778;
      FREELIBRARY();
    }
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x10);
    (*(code *)*puVar1)(unaff_CS,*(undefined2 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 0xe),piVar2,
                       iVar3);
  }
  return 0;
}


