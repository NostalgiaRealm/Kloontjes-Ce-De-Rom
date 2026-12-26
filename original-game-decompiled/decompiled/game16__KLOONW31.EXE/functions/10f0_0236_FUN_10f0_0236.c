
/* ==== FUN_10f0_0236 @ 10f0:0236 ==== 
 * signature: undefined2 __stdcall16far FUN_10f0_0236(undefined4 * param_1)
 * body: 10f0:0236-10f0:0298
 */

undefined2 __stdcall16far FUN_10f0_0236(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (((iVar2 = *(int *)((int)*param_1 + 10), iVar2 == 0 || (iVar2 == *(int *)&DAT_1628_0f98)) ||
      (iVar2 == *(int *)&DAT_1628_0f9a)))) {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    uVar1 = CREATERECTRGN(unaff_CS,*(undefined4 *)(iVar2 + 6));
    *(undefined2 *)(iVar2 + 10) = uVar1;
  }
  return *(undefined2 *)((int)*param_1 + 10);
}


