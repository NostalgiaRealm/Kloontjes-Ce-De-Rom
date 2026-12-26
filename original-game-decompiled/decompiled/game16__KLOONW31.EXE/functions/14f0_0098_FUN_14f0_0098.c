
/* ==== FUN_14f0_0098 @ 14f0:0098 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0098(int param_1)
 * body: 14f0:0098-14f0:00b9
 */

void __stdcall16far FUN_14f0_0098(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1628_1da4;
  if (param_1 == 3) {
    param_1 = 2;
  }
  *(int *)0xbd42 = param_1;
  *(undefined2 *)0xbd3e = 8;
  return;
}


