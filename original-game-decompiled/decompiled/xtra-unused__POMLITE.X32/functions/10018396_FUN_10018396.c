
/* ==== FUN_10018396 @ 10018396 ==== 
 * signature: undefined4 __cdecl FUN_10018396(int param_1)
 * body: 10018396-100183f1
 */

undefined4 __cdecl FUN_10018396(int param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  undefined4 uVar3;
  
  pvVar1 = FUN_1001ead4();
  if ((pvVar1 == (LPVOID)0x0) || (*(int *)((int)pvVar1 + 0xc) == 0)) {
    FUN_1001151e();
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_1000c335(*(int *)((int)pvVar1 + 0xc));
    if (param_1 + 4U < uVar2) {
      FUN_1000c6d0(*(uint *)((int)pvVar1 + 0xc),(uVar2 - param_1) - 4);
    }
    else {
      FUN_1000c2ac(*(int *)((int)pvVar1 + 0xc));
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}


