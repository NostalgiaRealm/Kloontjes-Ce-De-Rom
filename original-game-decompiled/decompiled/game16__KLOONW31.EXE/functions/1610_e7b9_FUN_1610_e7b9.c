
/* ==== FUN_1610_e7b9 @ 1610:e7b9 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_e7b9(uint param_1, uint param_2, uint param_3, uint param_4, uint param_5, int * param_6, int param_7)
 * body: 1610:e7b9-1610:e89d
 */

undefined2 __stdcall16far
FUN_1610_e7b9(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,int *param_6,
             int param_7)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  if (((param_6 == (int *)0x0) && (param_7 == 0)) ||
     (((int)param_5 < 1 && (((int)param_5 < 0 || (param_4 < 3)))))) {
    uVar2 = 0xffce;
  }
  else {
    puVar3 = (uint *)FUN_1618_1e92(param_4,param_5,(int *)CONCAT22(param_7,param_6));
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar1 = (uint *)puVar3;
    *puVar3 = param_2;
    puVar1[1] = param_3;
    puVar1[8] = param_1;
    puVar1[9] = (int)param_1 >> 0xf;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    FUN_1610_c4f5(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar2 = 0;
  }
  return uVar2;
}


