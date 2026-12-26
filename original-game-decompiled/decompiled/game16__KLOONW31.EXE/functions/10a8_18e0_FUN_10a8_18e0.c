
/* ==== FUN_10a8_18e0 @ 10a8:18e0 ==== 
 * signature: undefined2 __stdcall16far FUN_10a8_18e0(int param_1, int param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 10a8:18e0-10a8:196d
 */

undefined2 __stdcall16far
FUN_10a8_18e0(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,undefined2 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar1 = *(undefined1 *)(param_5 + param_2);
  uVar2 = *(undefined1 *)(param_3 + param_1);
  *(undefined1 *)(param_5 + param_2) = 0;
  *(undefined1 *)(param_3 + param_1) = 0;
  uVar3 = LSTRCMP(unaff_CS,param_3,param_4,param_5);
  *(undefined1 *)(param_2 + param_5) = uVar1;
  *(undefined1 *)(param_3 + param_1) = uVar2;
  return uVar3;
}


