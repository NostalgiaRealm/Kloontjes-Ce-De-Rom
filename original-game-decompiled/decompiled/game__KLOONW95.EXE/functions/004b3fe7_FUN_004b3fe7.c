
/* ==== FUN_004b3fe7 @ 004b3fe7 ==== 
 * signature: undefined4 __stdcall FUN_004b3fe7(undefined1 * param_1)
 * body: 004b3fe7-004b402c
 */

undefined4 FUN_004b3fe7(undefined1 *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  CHAR local_104 [260];
  
  uVar2 = 0;
  DVar1 = GetTempPathA(0x104,local_104);
  if (DVar1 == 0) {
    uVar2 = 0x80040006;
  }
  else {
    FUN_004b8a59(local_104,param_1,0x104);
  }
  return uVar2;
}


