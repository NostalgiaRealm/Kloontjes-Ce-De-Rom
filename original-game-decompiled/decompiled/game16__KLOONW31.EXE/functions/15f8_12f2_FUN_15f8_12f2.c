
/* ==== FUN_15f8_12f2 @ 15f8:12f2 ==== 
 * signature: undefined __cdecl16far FUN_15f8_12f2(void)
 * body: 15f8:12f2-15f8:133d
 */

void __cdecl16far FUN_15f8_12f2(void)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  int local_a;
  int local_8;
  ulong local_6;
  
  local_6 = 0;
  FUN_14f0_0a48(&local_6,CONCAT22(4,unaff_SS),1);
  if (*(int *)0xbd42 == 0) {
    local_e = 4;
    local_a = FUN_15d0_267c(local_6);
    local_8 = local_a >> 0xf;
    FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_e));
  }
  return;
}


