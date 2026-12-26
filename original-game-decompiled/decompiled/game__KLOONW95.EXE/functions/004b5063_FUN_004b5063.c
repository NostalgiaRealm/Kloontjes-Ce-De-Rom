
/* ==== FUN_004b5063 @ 004b5063 ==== 
 * signature: undefined4 __stdcall FUN_004b5063(uint param_1, LONG param_2, char * param_3, uint * param_4)
 * body: 004b5063-004b50e7
 */

undefined4 FUN_004b5063(uint param_1,LONG param_2,char *param_3,uint *param_4)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  uVar3 = 0;
  uVar4 = *param_4;
  FUN_00511200(param_1,param_2,0);
  for (; uVar4 != 0; uVar4 = uVar4 - iVar2) {
    DVar1 = 0xf000;
    if (uVar4 < 0xf001) {
      DVar1 = uVar4;
    }
    iVar2 = FUN_00510f90(param_1,param_3,DVar1);
    if (iVar2 == -1) {
      local_8 = FUN_004ab915();
      goto LAB_004b50d0;
    }
    if (iVar2 == 0) break;
    uVar3 = uVar3 + iVar2;
    param_3 = param_3 + iVar2;
  }
  if (*param_4 != uVar3) {
    local_8 = 0x80040054;
  }
LAB_004b50d0:
  *param_4 = uVar3;
  return local_8;
}


