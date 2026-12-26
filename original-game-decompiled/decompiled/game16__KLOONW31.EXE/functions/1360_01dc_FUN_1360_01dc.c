
/* ==== FUN_1360_01dc @ 1360:01dc ==== 
 * signature: undefined2 __stdcall16far FUN_1360_01dc(uint param_1, uint param_2)
 * body: 1360:01dc-1360:021f
 */

undefined2 __stdcall16far FUN_1360_01dc(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 local_6;
  
  uVar1 = ((int)param_1 >> 0xf) + ((int)param_2 >> 0xf) + (uint)CARRY2(param_1,param_2);
  local_6 = CONCAT22(uVar1,param_1 + param_2);
  if ((0x7fff < uVar1) && (((int)uVar1 < -1 || (param_1 + param_2 < 0x8000)))) {
    local_6 = -0x8000;
  }
  if (0x7fff < local_6) {
    local_6 = 0x7fff;
  }
  return (undefined2)local_6;
}


