
/* ==== FUN_0045cf66 @ 0045cf66 ==== 
 * signature: undefined4 * __stdcall FUN_0045cf66(int * param_1, short * param_2)
 * body: 0045cf66-0045cff6
 */

undefined4 * FUN_0045cf66(int *param_1,short *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_8;
  
  puVar4 = (undefined4 *)0x0;
  sVar1 = FUN_004df492(param_1,&local_8);
  *param_2 = sVar1;
  if (sVar1 == 0) {
    puVar2 = FUN_00425c5c(0x4d433935,0x14);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004df28a(local_8);
      *param_2 = -0x29;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      sVar1 = FUN_00424f16((int)puVar2,local_8,0);
      *param_2 = sVar1;
      if (sVar1 == 0) {
        iVar3 = FUN_00424b9e((int)puVar2,0x4b45592a);
        if (iVar3 != -1) {
          puVar4 = FUN_0042237e(0x14);
        }
        FUN_00426c7f(puVar2,puVar4);
      }
      else {
        FUN_00425ce6((uint)puVar2);
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


