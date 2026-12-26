
/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: uint __stdcall FUN_100028d0(int param_1, uint param_2, uint * param_3)
 * body: 100028d0-1000291d
 */

uint FUN_100028d0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((param_2 == *(uint *)(iVar1 + 0x28)) && ((int)param_2 < *(int *)(iVar1 + 0x2c))) {
    *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) - 1;
    iVar1 = FUN_10003700(*(void **)(*(int *)(param_1 + 4) + 0x30),param_2,param_3,
                         *(int *)(param_1 + 4) + 0x40);
    return (iVar1 == 0) - 1 & 0x80040001;
  }
  return 0x80040001;
}


