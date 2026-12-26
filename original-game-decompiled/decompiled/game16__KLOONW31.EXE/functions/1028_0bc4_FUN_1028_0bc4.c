
/* ==== FUN_1028_0bc4 @ 1028:0bc4 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_0bc4(int * param_1, int param_2, int param_3)
 * body: 1028:0bc4-1028:0bf2;1028:0bf4-1028:0bfa
 */

undefined2 __stdcall16far FUN_1028_0bc4(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if ((((*param_1 <= param_2) && (param_2 < piVar1[2])) && (param_2 = param_3, piVar1[1] <= param_3)
      ) && (param_3 < piVar1[3])) {
    return CONCAT11((char)((uint)param_3 >> 8),1);
  }
  return param_2 & 0xff00;
}


