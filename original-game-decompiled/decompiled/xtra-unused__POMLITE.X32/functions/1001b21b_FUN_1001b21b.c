
/* ==== FUN_1001b21b @ 1001b21b ==== 
 * signature: undefined4 __fastcall FUN_1001b21b(int param_1)
 * body: 1001b21b-1001b22b
 */

undefined4 __fastcall FUN_1001b21b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1001b194(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return uVar2;
}


