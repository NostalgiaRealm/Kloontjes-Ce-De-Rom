
/* ==== FUN_1002535b @ 1002535b ==== 
 * signature: uint __cdecl FUN_1002535b(int param_1)
 * body: 1002535b-10025389
 */

uint __cdecl FUN_1002535b(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_1008d018;
  do {
    if (puVar1[1] == param_1) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < &DAT_1008d018 + DAT_1008d098 * 3);
  return -(uint)(puVar1[1] == param_1) & (uint)puVar1;
}


