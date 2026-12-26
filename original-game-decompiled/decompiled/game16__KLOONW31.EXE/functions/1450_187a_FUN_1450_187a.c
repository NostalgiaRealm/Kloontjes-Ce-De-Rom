
/* ==== FUN_1450_187a @ 1450:187a ==== 
 * signature: undefined __stdcall16far FUN_1450_187a(undefined1 * param_1, undefined1 * param_2, undefined2 param_3)
 * body: 1450:187a-1450:18fe
 */

void __stdcall16far FUN_1450_187a(undefined1 *param_1,undefined1 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 unaff_SS;
  uint local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  cVar1 = FUN_10a0_1a30();
  if (cVar1 != '\0') {
    FUN_10a0_1a34();
  }
  local_c = CONCAT11(*param_2,*param_2);
  local_a = CONCAT11(param_2[1],param_2[1]);
  local_8 = CONCAT11(param_2[2],param_2[2]);
  uVar2 = FUN_1048_0238((uint *)CONCAT22(unaff_SS,&local_c));
  *param_1 = uVar2;
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


