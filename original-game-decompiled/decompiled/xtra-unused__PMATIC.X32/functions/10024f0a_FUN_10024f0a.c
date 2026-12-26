
/* ==== FUN_10024f0a @ 10024f0a ==== 
 * signature: undefined4 __fastcall FUN_10024f0a(int param_1)
 * body: 10024f0a-10024f1a
 */

undefined4 __fastcall FUN_10024f0a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10024e83(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return uVar2;
}


