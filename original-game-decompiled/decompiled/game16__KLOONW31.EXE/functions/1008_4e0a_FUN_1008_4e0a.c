
/* ==== FUN_1008_4e0a @ 1008:4e0a ==== 
 * signature: undefined __cdecl16far FUN_1008_4e0a(byte * param_1, undefined2 param_2)
 * body: 1008:4e0a-1008:4e3d
 */

void __cdecl16far FUN_1008_4e0a(byte *param_1,undefined2 param_2)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_12 [2];
  uint local_e [5];
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  FUN_1008_5cfc(1,(byte *)CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_12),
                (uint *)CONCAT22(unaff_SS,local_e));
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}


