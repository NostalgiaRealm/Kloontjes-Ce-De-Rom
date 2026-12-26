
/* ==== FUN_00405f40 @ 00405f40 ==== 
 * signature: uint * __stdcall FUN_00405f40(int * param_1)
 * body: 00405f40-00405f91
 */

uint * FUN_00405f40(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_00405b01(param_1,'\0');
  if ((char)uVar1 == '\0') {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar3 = (uint *)FUN_00502f4f(0x2a,1);
    if (puVar3 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      FUN_005038de(puVar3);
      uVar4 = FUN_00404bd1(*puVar3,param_1);
      puVar2 = puVar3;
      if ((char)uVar4 == '\0') {
        puVar2 = (uint *)0x0;
      }
      FUN_00503904(puVar3);
    }
  }
  return puVar2;
}


