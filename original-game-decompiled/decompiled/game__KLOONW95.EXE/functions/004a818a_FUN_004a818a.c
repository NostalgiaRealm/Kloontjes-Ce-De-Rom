
/* ==== FUN_004a818a @ 004a818a ==== 
 * signature: undefined __stdcall FUN_004a818a(int param_1, short param_2)
 * body: 004a818a-004a81b0
 */

void FUN_004a818a(int param_1,short param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (param_1 != 0) {
    puVar2 = (ushort *)(param_1 + 8);
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0xf03f;
    *puVar2 = param_2 << 6 | uVar1 & 0xf03f;
  }
  return;
}


