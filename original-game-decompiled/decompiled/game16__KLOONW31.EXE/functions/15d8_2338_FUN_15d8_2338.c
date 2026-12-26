
/* ==== FUN_15d8_2338 @ 15d8:2338 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_2338(uint param_1)
 * body: 15d8:2338-15d8:237b
 */

undefined2 __stdcall16far FUN_15d8_2338(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = 0;
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if ((param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) &&
     (iVar1 = param_1 * 0x114 + (int)DAT_1628_25c2, *(long *)(iVar1 + 0x1e) != 0)) {
    local_4 = *(undefined2 *)(iVar1 + 0x24);
  }
  return local_4;
}


