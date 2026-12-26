
/* ==== FUN_00404843 @ 00404843 ==== 
 * signature: undefined __stdcall FUN_00404843(int * param_1)
 * body: 00404843-00404878
 */

void FUN_00404843(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1[3];
  puVar2 = (uint *)FUN_004047ef(param_1);
  if (puVar2 != (uint *)0x0) {
    DAT_00527058 = 0;
    FUN_004040c3(*puVar2,iVar1,param_1);
    FUN_00503904(puVar2);
  }
  return;
}


