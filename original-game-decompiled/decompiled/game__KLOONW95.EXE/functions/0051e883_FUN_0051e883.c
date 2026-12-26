
/* ==== FUN_0051e883 @ 0051e883 ==== 
 * signature: undefined __stdcall FUN_0051e883(int param_1, short param_2, uint * param_3)
 * body: 0051e883-0051e8ca
 */

void FUN_0051e883(int param_1,short param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 * 0xb2 + param_1 != -0x97c)) && (param_3 != (uint *)0x0)) &&
     ((DAT_005359f0 != 0 && (iVar1 = *(int *)(DAT_005359f0 + param_2 * 4), iVar1 != 0)))) {
    uVar2 = FUN_004e234a(iVar1);
    *param_3 = uVar2;
  }
  return;
}


