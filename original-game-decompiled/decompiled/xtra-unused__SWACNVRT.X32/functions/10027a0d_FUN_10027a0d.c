
/* ==== FUN_10027a0d @ 10027a0d ==== 
 * signature: uint __cdecl FUN_10027a0d(uint param_1, int * param_2)
 * body: 10027a0d-10027b18
 */

uint __cdecl FUN_10027a0d(uint param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  uVar1 = param_2[4];
  uVar5 = param_2[3];
  if (((uVar5 & 0x82) == 0) || ((uVar5 & 0x40) != 0)) {
LAB_10027b0a:
    param_2[3] = uVar5 | 0x20;
  }
  else {
    if ((uVar5 & 1) != 0) {
      param_2[1] = 0;
      uVar5 = param_2[3];
      if ((uVar5 & 0x10) == 0) goto LAB_10027b0a;
      *param_2 = param_2[2];
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe;
    }
    uVar5 = param_2[3];
    uVar6 = 0;
    uVar4 = uVar5 | 2;
    param_2[3] = uVar4;
    param_2[3] = CONCAT31((int3)(uVar5 >> 8),(char)uVar4) & 0xffffffef;
    param_2[1] = 0;
    if (((param_2[3] & 0x10cU) == 0) &&
       (((param_2 != (int *)&DAT_1008ca28 && (param_2 != (int *)&DAT_1008ca48)) ||
        (bVar3 = FUN_100298b1(uVar1), CONCAT31(extraout_var,bVar3) == 0)))) {
      FUN_10029cf5(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      uVar5 = 1;
      uVar6 = FUN_10029a64(uVar1,(char *)&param_1,1);
    }
    else {
      uVar5 = *piVar2 - piVar2[2];
      *piVar2 = piVar2[2] + 1;
      piVar2[1] = piVar2[6] + -1;
      if ((int)uVar5 < 1) {
        if (((&DAT_1008d300)[uVar1] & 0x20) != 0) {
          FUN_10029c63(uVar1,0,2);
        }
      }
      else {
        uVar6 = FUN_10029a64(uVar1,(char *)piVar2[2],uVar5);
      }
      *(undefined1 *)piVar2[2] = (undefined1)param_1;
    }
    if (uVar6 == uVar5) {
      return param_1 & 0xff;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
  }
  return 0xffffffff;
}


