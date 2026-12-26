
/* ==== FUN_1608_a7fc @ 1608:a7fc ==== 
 * signature: undefined __stdcall16far FUN_1608_a7fc(undefined4 * param_1, int param_2)
 * body: 1608:a7fc-1608:a842
 */

void __stdcall16far FUN_1608_a7fc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    uVar1 = *(undefined4 *)(iVar2 + 0x5f8c);
    *(undefined4 *)(iVar2 + 0x5f8c) = 1;
    FUN_1608_a940((undefined4 *)CONCAT22(param_2,param_1));
    *(undefined4 *)((int)*param_1 + 0x5f8c) = uVar1;
  }
  return;
}


