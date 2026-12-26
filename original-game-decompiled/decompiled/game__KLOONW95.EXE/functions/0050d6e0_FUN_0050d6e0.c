
/* ==== FUN_0050d6e0 @ 0050d6e0 ==== 
 * signature: uint __fastcall FUN_0050d6e0(LPCVOID param_1)
 * body: 0050d6e0-0050d700
 */

uint __fastcall FUN_0050d6e0(LPCVOID param_1)

{
  SIZE_T SVar1;
  _MEMORY_BASIC_INFORMATION local_1c;
  
  SVar1 = VirtualQuery(param_1,&local_1c,0x1c);
  return -(uint)(SVar1 == 0x1c) & local_1c.RegionSize;
}


