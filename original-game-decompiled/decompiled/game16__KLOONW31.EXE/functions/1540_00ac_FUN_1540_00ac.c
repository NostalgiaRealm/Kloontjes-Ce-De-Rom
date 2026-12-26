
/* ==== FUN_1540_00ac @ 1540:00ac ==== 
 * signature: undefined __stdcall16far FUN_1540_00ac(int * param_1)
 * body: 1540:00ac-1540:00de
 */

void __stdcall16far FUN_1540_00ac(int *param_1)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  FUN_1028_090c(param_1);
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


