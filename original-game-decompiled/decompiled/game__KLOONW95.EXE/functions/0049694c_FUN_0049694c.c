
/* ==== FUN_0049694c @ 0049694c ==== 
 * signature: uint __stdcall FUN_0049694c(short param_1)
 * body: 0049694c-00496981
 */

uint FUN_0049694c(short param_1)

{
  undefined4 uVar1;
  byte local_14 [16];
  
  uVar1 = FUN_00458202((undefined4 *)local_14);
  return CONCAT31((int3)((uint)uVar1 >> 8),local_14[param_1 >> 3] >> ((byte)param_1 & 7)) &
         0xffffff01;
}


