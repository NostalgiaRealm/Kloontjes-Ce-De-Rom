
/* ==== FUN_0045e01e @ 0045e01e ==== 
 * signature: uint * __stdcall FUN_0045e01e(int * param_1)
 * body: 0045e01e-0045e10a
 */

uint * FUN_0045e01e(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int local_128 [70];
  uint *local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  piVar4 = local_128;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *param_1;
    param_1 = param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  puVar1 = (uint *)FUN_00502f4f(0x10,3);
  if (((puVar1 != (uint *)0x0) && (DAT_0052e600 = FUN_004df492(local_128,&local_8), local_8 != 0))
     && (puVar2 = FUN_00425c5c(0x4150504c,0), puVar2 != (uint *)0x0)) {
    *(uint **)*puVar1 = puVar2;
    DAT_0052e600 = FUN_0042641c(puVar2,local_8,DAT_00533504);
    if (DAT_0052e600 == 0) {
      iVar3 = FUN_00426b9c((int)puVar2,0x4c697374);
      local_10 = FUN_00425e76((int)puVar2,iVar3);
      DAT_0052e600 = FUN_00426492((int)puVar2);
      if (local_10 != (uint *)0x0) {
        *(uint **)(*puVar1 + 4) = local_10;
        iVar3 = FUN_00426b9c((int)puVar2,0x44696374);
        DAT_0052e600 = FUN_004ec393((int)puVar2,iVar3,&local_c);
        if (DAT_0052e600 == 0) {
          *(undefined4 *)(*puVar1 + 8) = local_c;
          return puVar1;
        }
      }
    }
  }
  FUN_0045e3fb(puVar1);
  return (uint *)0x0;
}


