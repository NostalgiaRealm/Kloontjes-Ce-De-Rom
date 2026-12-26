
/* ==== FUN_004ef15d @ 004ef15d ==== 
 * signature: undefined __stdcall FUN_004ef15d(int * param_1, undefined4 * param_2, int param_3)
 * body: 004ef15d-004ef1c7
 */

void FUN_004ef15d(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_8;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (puVar1 = (undefined4 *)*DAT_00537430, puVar1 != (undefined4 *)0x0)) {
    FUN_004e8230(puVar1,0x54455854,&local_8);
    uVar2 = FUN_004a7e53((int)puVar1);
    *DAT_00537228 = (short)uVar2;
    FUN_004ee180((byte *)*puVar1,(int)*DAT_00537228,param_1,param_2,param_3);
    FUN_004ed800((int)*(short *)(*param_1 + 0x22),(int)*(short *)(*param_1 + 0x22),param_1);
  }
  return;
}


