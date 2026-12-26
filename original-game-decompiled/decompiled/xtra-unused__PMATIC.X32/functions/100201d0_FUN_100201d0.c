
/* ==== FUN_100201d0 @ 100201d0 ==== 
 * signature: uint __fastcall FUN_100201d0(int param_1)
 * body: 100201d0-100201f4
 */

uint __fastcall FUN_100201d0(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1002885f();
    FUN_1001f9ac((void *)((int)pvVar2 + 0x5c),uVar3);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return uVar1;
}


