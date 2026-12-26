
/* ==== FUN_1380_11ec @ 1380:11ec ==== 
 * signature: undefined4 __stdcall16far FUN_1380_11ec(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1380:11ec-1380:1228;1380:122a-1380:1240
 */

undefined4 __stdcall16far FUN_1380_11ec(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = SENDMESSAGE(unaff_CS,0,0x2290000);
    if ((int)uVar1 == 0) goto LAB_1380_1234;
    if ((int)((ulong)uVar1 >> 0x10) == 0) {
      param_1 = 0;
      param_2 = 0;
    }
    else {
      param_1 = 0;
      param_2 = 0x100;
    }
  }
  *(undefined2 *)0x1158 = param_1;
  *(undefined2 *)0x115a = param_2;
LAB_1380_1234:
  return CONCAT22(*(undefined2 *)0x115a,*(undefined2 *)0x1158);
}


