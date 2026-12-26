
/* ==== FUN_004b4fc8 @ 004b4fc8 ==== 
 * signature: undefined4 __stdcall FUN_004b4fc8(int param_1, int param_2)
 * body: 004b4fc8-004b5001
 */

undefined4 FUN_004b4fc8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = FUN_004ab974(param_2);
  uVar2 = FUN_00510a10(*(LPCSTR *)(iVar1 + 0x124),uVar2,0x20,unaff_EDI);
  *(uint *)(param_1 + 0x18) = uVar2;
  uVar3 = 0;
  if (uVar2 == 0xffffffff) {
    uVar3 = FUN_004ab915();
  }
  return uVar3;
}


