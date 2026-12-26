
/* ==== FUN_004ee71c @ 004ee71c ==== 
 * signature: undefined __stdcall FUN_004ee71c(short * param_1, int * param_2, uint * param_3, uint * param_4, uint param_5, int param_6, int param_7, int param_8)
 * body: 004ee71c-004ee7ff
 */

void FUN_004ee71c(short *param_1,int *param_2,uint *param_3,uint *param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_8 == 0) ||
     (uVar3 = FUN_004de7d0(param_1,(short *)(*param_2 + 8),(short *)&local_14), (char)uVar3 == '\0')
     ) {
    if (param_7 != 0) {
      FUN_004ee9e8(param_2,(int *)param_3,(int *)param_4,param_5,param_6);
    }
  }
  else {
    iVar2 = *param_2;
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    local_c = *(undefined4 *)(iVar2 + 8);
    sVar1 = *(short *)(iVar2 + 0x38);
    *(undefined4 *)(iVar2 + 8) = local_14;
    *(undefined4 *)(iVar2 + 0xc) = local_10;
    FUN_004f0d1a(param_2,1);
    FUN_004f0b4c(param_2,1,(undefined1 *)0x0);
    if (DAT_0052b0b8 != 0) {
      FUN_004f0773(param_2,0,FUN_004d6db5);
    }
    FUN_004f004c(param_2,param_3,param_4,param_5,param_6,0,param_7);
    if (sVar1 != 0) {
      FUN_004f0773(param_2,1,FUN_004d6db5);
    }
    FUN_004f0b4c(param_2,0,(undefined1 *)0x0);
    FUN_004f0d1a(param_2,0);
    iVar2 = *param_2;
    *(undefined4 *)(iVar2 + 8) = local_c;
    *(undefined4 *)(iVar2 + 0xc) = local_8;
  }
  return;
}


