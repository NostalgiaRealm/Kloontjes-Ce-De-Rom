
/* ==== FUN_10022085 @ 10022085 ==== 
 * signature: undefined4 __cdecl FUN_10022085(int param_1)
 * body: 10022085-100220e0
 */

undefined4 __cdecl FUN_10022085(int param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  undefined4 uVar3;
  
  pvVar1 = FUN_1002885f();
  if ((pvVar1 == (LPVOID)0x0) || (*(int *)((int)pvVar1 + 0xc) == 0)) {
    FUN_1001a4ee();
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_1001486f(*(int *)((int)pvVar1 + 0xc));
    if (param_1 + 4U < uVar2) {
      FUN_10014b30(*(uint *)((int)pvVar1 + 0xc),(uVar2 - param_1) - 4);
    }
    else {
      FUN_100147e6(*(int *)((int)pvVar1 + 0xc));
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}


