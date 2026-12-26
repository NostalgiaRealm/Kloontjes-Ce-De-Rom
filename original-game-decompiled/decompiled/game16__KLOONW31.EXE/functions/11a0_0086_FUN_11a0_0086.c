
/* ==== FUN_11a0_0086 @ 11a0:0086 ==== 
 * signature: undefined2 __stdcall16far FUN_11a0_0086(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14)
 * body: 11a0:0086-11a0:012d
 */

undefined2 __stdcall16far
FUN_11a0_0086(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined1 param_12,
             undefined1 param_13,undefined1 param_14)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1628_1fc4;
  *(undefined4 *)0xeac2 = param_7;
  *(undefined4 *)0xeac6 = param_6;
  *(undefined2 *)0xead2 = param_3;
  *(undefined2 *)0xea50 = param_5;
  *(undefined2 *)0xea52 = param_4;
  *(undefined2 *)0xea54 = param_2;
  *(undefined2 *)0xea56 = param_1;
  *(undefined1 *)0xea5a = param_14;
  *(undefined1 *)0xea5b = param_13;
  *(undefined1 *)0xea5c = param_12;
  *(undefined2 *)0xea6c = param_11;
  *(undefined2 *)0xea70 = param_10;
  *(undefined2 *)0xea6a = param_9;
  *(undefined2 *)0xea6e = param_8;
  *(undefined2 *)0xeabe = 0xeac2;
  *(undefined2 *)0xeac0 = (uint *)&UINT_1628_1620;
  FUN_1610_4150(-0x1596,uVar1,param_5);
  FUN_15d0_4b94(-0x15b0,(uint *)&UINT_1628_1620);
  return *(undefined2 *)0xeaa4;
}


