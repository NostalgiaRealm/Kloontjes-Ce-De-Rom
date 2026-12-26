
/* ==== FUN_1588_09ee @ 1588:09ee ==== 
 * signature: int * __cdecl16far FUN_1588_09ee(undefined4 * param_1, undefined2 param_2, byte * param_3, undefined2 param_4, uint param_5, int param_6, int param_7)
 * body: 1588:09ee-1588:0a31
 */

int * __cdecl16far
FUN_1588_09ee(undefined4 *param_1,undefined2 param_2,byte *param_3,undefined2 param_4,uint param_5,
             int param_6,int param_7)

{
  int *piVar1;
  int in_DX;
  
  piVar1 = FUN_1618_aa54(param_1,param_2,(byte *)CONCAT22(param_4,param_3),param_5);
  if (in_DX != 0 || piVar1 != (int *)0x0) {
    piVar1[2] = param_6;
    piVar1[3] = param_7;
    return piVar1 + 5;
  }
  return (int *)0x0;
}


