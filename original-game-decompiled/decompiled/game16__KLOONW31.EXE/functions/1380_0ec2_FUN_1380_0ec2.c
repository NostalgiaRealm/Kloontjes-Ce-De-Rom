
/* ==== FUN_1380_0ec2 @ 1380:0ec2 ==== 
 * signature: undefined __stdcall16far FUN_1380_0ec2(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1380:0ec2-1380:0f02
 */

void __stdcall16far
FUN_1380_0ec2(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  SETBKCOLOR();
  SETRECT(0x1778,param_3,param_4,local_a);
  EXTTEXTOUT(0x1778,0,0,0,local_a,unaff_SS,2,0);
  return;
}


