
/* ==== FUN_1358_0708 @ 1358:0708 ==== 
 * signature: undefined __stdcall16far FUN_1358_0708(long param_1)
 * body: 1358:0708-1358:0732
 */

void __stdcall16far FUN_1358_0708(long param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x4c) = param_1;
  if (param_1 == 0) {
    SETTEXTJUSTIFICATION(unaff_CS,0);
  }
  return;
}


