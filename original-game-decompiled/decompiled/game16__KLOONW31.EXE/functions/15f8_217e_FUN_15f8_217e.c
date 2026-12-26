
/* ==== FUN_15f8_217e @ 15f8:217e ==== 
 * signature: undefined __cdecl16far FUN_15f8_217e(void)
 * body: 15f8:217e-15f8:21be
 */

void __cdecl16far FUN_15f8_217e(void)

{
  uint *puVar1;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  
  local_e = 4;
  local_a = (uint *)0x0;
  puVar1 = FUN_1538_08ba();
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    local_e = 1;
    local_a = (uint *)CONCAT22(in_DX,puVar1);
  }
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_e));
  return;
}


