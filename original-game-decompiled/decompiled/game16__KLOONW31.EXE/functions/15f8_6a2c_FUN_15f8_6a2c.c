
/* ==== FUN_15f8_6a2c @ 15f8:6a2c ==== 
 * signature: uint __stdcall16far FUN_15f8_6a2c(long * param_1, uint * param_2, int param_3, int * param_4)
 * body: 15f8:6a2c-15f8:6ac2;15f8:6ac4-15f8:6b2b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_15f8_6a2c(long *param_1,uint *param_2,int param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 uVar8;
  long local_3a [12];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_3 != 10) && (param_3 != 0xc)) {
    uVar4 = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    *(undefined2 *)param_1 = 0x7fff;
    *(undefined2 *)((int)(long *)param_1 + 2) = 0;
LAB_15f8_6b24:
    return (uint)CONCAT31((int3)(uVar4 >> 8),1);
  }
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar1 = '\x01';
  }
  else {
    uVar2 = FUN_12e0_04f8(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    uVar6 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar3 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar3 = _DAT_1620_bcbe;
    puVar3[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
  }
  puVar3 = (undefined4 *)FUN_1618_4630((long *)CONCAT22(unaff_SS,local_3a));
  if ((char)puVar3 != '\0') {
    FUN_1058_0000();
    puVar7 = (undefined4 *)
             FUN_10d8_00fe((undefined1 *)0x0,(int *)param_4,(int)((ulong)param_4 >> 0x10));
    local_4 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar3 = (undefined4 *)puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      param_2[0] = 0;
      param_2[1] = 0;
      uVar8 = FUN_1018_03ac(puVar7);
      local_8 = (undefined2)((ulong)uVar8 >> 0x10);
      *(int *)param_1 = (int)uVar8;
      *(undefined2 *)((int)(long *)param_1 + 2) = local_8;
      local_a = (undefined2)*param_1;
      uVar2 = FUN_10a0_0fae((long *)CONCAT22(unaff_SS,&local_a),(byte *)(byte *)*puVar3,
                            (int)((ulong)*puVar3 >> 0x10),param_1,param_2,local_3a,unaff_SS);
      uVar4 = (ulong)uVar2;
      goto LAB_15f8_6b24;
    }
  }
  return (uint)puVar3 & 0xff00;
}


