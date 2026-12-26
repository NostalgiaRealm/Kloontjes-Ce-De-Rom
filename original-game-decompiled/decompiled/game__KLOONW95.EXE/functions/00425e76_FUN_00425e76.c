
/* ==== FUN_00425e76 @ 00425e76 ==== 
 * signature: uint * __stdcall FUN_00425e76(int param_1, int param_2)
 * body: 00425e76-00425f7f
 */

uint * FUN_00425e76(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 != 0) goto LAB_00425f62;
  piVar2 = (int *)FUN_004259cb(param_1,param_2);
  if ((piVar2[2] == -1) &&
     ((param_1 == 0 ||
      ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))))) {
LAB_00425f5d:
    if (sVar1 == 0) goto LAB_00425f6a;
  }
  else {
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar1 = 0xca;
      goto LAB_00425f5d;
    }
    if (piVar2[4] != 0) {
      sVar1 = 0;
      if ((*(byte *)(piVar2 + 3) & 0x20) != 0) {
        sVar1 = FUN_00426f07(param_1,param_2,(int)piVar2,'\x01');
      }
      puVar4 = (uint *)piVar2[4];
      piVar2[4] = 0;
      *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) & 0xbf;
LAB_00425f50:
      FUN_00426c37(param_1,piVar2[1] + 8);
      goto LAB_00425f5d;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x80;
    ppuVar3 = FUN_00425c26(*piVar2);
    puVar4 = (uint *)(*(code *)*ppuVar3)(param_1,*piVar2,piVar2[1]);
    if (puVar4 == (uint *)0x0) {
      sVar1 = DAT_0052b3c4;
      if (DAT_0052b3c4 == 0) {
        sVar1 = 0xd1;
        goto LAB_00425f5d;
      }
    }
    else {
      sVar1 = (*(code *)ppuVar3[3])(param_1,puVar4,param_2,piVar2[1],piVar2[2]);
      if (sVar1 == 0) goto LAB_00425f50;
    }
  }
LAB_00425f62:
  FUN_00502f5f(puVar4);
  puVar4 = (uint *)0x0;
LAB_00425f6a:
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_00425afb(param_1);
  return puVar4;
}


