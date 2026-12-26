
/* ==== FUN_004e21e5 @ 004e21e5 ==== 
 * signature: undefined __fastcall FUN_004e21e5(uint * param_1)
 * body: 004e21e5-004e220a
 */

void __fastcall FUN_004e21e5(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar2 = *(uint *)(uVar1 + 0x14), uVar2 != 0)) {
    FUN_0050bb60(uVar1);
    *param_1 = uVar2;
    *(undefined4 *)(uVar2 + 0x18) = 0;
  }
  return;
}


