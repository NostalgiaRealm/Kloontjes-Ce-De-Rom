
/* ==== FUN_1080_0dae @ 1080:0dae ==== 
 * signature: undefined2 __stdcall16far FUN_1080_0dae(int param_1, int param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 1080:0dae-1080:0e35
 */

undefined2 __stdcall16far
FUN_1080_0dae(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,undefined2 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar1 = *(undefined1 *)(param_5 + param_2);
  uVar2 = *(undefined1 *)(param_3 + param_1);
  *(undefined1 *)(param_5 + param_2) = 0;
  *(undefined1 *)(param_3 + param_1) = 0;
  uVar3 = LSTRCMPI(unaff_CS,param_3,param_4,param_5);
  *(undefined1 *)(param_2 + param_5) = uVar1;
  *(undefined1 *)(param_3 + param_1) = uVar2;
  return uVar3;
}


