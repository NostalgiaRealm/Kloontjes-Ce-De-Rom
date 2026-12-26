
/* ==== FUN_1378_1e86 @ 1378:1e86 ==== 
 * signature: undefined4 __stdcall16far FUN_1378_1e86(uint * param_1, int * param_2, int * param_3, uint param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1378:1e86-1378:1ecd
 */

undefined4 __stdcall16far
FUN_1378_1e86(uint *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
             undefined4 *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*param_2 <= (int)param_4) || ((int)param_4 < *param_3)) {
    uVar1 = FUN_1378_1d4a(param_2,param_3,param_4,param_6);
    *param_1 = uVar1;
  }
  uVar2 = FUN_12e8_0000(*param_1,param_4,(int)param_4 >> 0xf,param_5);
  return uVar2;
}


