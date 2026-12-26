
/* ==== FUN_1518_0738 @ 1518:0738 ==== 
 * signature: undefined __stdcall16far FUN_1518_0738(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1518:0738-1518:0791
 */

void __stdcall16far FUN_1518_0738(char param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_6 [2];
  
  if (param_1 != '\0') {
    FUN_1540_0030((undefined4 *)CONCAT22(param_3,param_2),(undefined4 *)CONCAT22(param_3,param_2),
                  (undefined4 *)0x0);
    return;
  }
  uVar1 = *(undefined2 *)0x9efc;
  *(undefined2 *)0x9efc = 0;
  FUN_1540_004e((undefined2 *)CONCAT22(unaff_SS,local_6),(undefined4 *)CONCAT22(param_3,param_2),
                (undefined4 *)CONCAT22(param_3,param_2),(undefined4 *)0x0);
  *(undefined2 *)0x9efc = uVar1;
  return;
}


