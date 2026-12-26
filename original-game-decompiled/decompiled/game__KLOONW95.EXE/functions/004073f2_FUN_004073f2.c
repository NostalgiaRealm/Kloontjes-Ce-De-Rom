
/* ==== FUN_004073f2 @ 004073f2 ==== 
 * signature: undefined4 __stdcall FUN_004073f2(void * param_1, ushort param_2)
 * body: 004073f2-0040759d
 */

undefined4 FUN_004073f2(void *param_1,ushort param_2)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 local_24;
  byte bStack_22;
  short local_20;
  undefined2 local_18;
  byte bStack_16;
  undefined1 uStack_15;
  undefined2 local_14;
  undefined2 uStack_12;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  iVar5 = FUN_0041701e(*(undefined4 *)(DAT_0052e60a + 0x5f0e));
  iVar6 = FUN_004fd7e9();
  if (((((iVar6 == DAT_0053180e) && (*(char *)(DAT_0052e60a + 0x5f12) != '\0')) && (iVar5 != 0)) &&
      ((cVar4 = FUN_004bdc0c((short)*(char *)(iVar5 + 0xe)), cVar4 != '\0' &&
       (piVar3 = *(int **)(iVar5 + 0x10), piVar3 != (int *)0x0)))) &&
     (uVar7 = FUN_004f9487((int)(short)param_2), (char)uVar7 != '\0')) {
    if ((*(char *)(iVar5 + 0x1b) == '\x03') &&
       (*(short *)(*piVar3 + 0x20) == *(short *)(*piVar3 + 0x22))) {
      sVar1 = *(short *)(iVar5 + 0x2c);
      sVar2 = *(short *)(iVar5 + 0x28);
      FUN_004f24fc(0,&local_24,&local_c,&local_a,piVar3);
      iVar6 = FUN_004ac9b2();
      _local_18 = CONCAT12(*(undefined1 *)(iVar6 + 0x46),local_18);
      iVar6 = FUN_004ac9b2();
      _local_18 = CONCAT22(_bStack_16,*(undefined2 *)(iVar6 + 0x44));
      iVar6 = FUN_004ac9b2();
      _local_14 = CONCAT22(uStack_12,*(undefined2 *)(iVar6 + 0x4a));
      FUN_004d898d((short)_local_24);
      FUN_004d89de(local_20);
      FUN_004d8960((ushort)bStack_22);
      local_6 = FUN_004d9771(**(int **)(*piVar3 + 0x3e),0,*(ushort *)(*piVar3 + 0x3c));
      local_8 = FUN_004d9771((int)param_1,0,param_2);
      FUN_004d898d((short)_local_18);
      FUN_004d89de((short)_local_14);
      FUN_004d8960((ushort)bStack_16);
      if ((int)(short)(sVar1 - sVar2) < (int)local_8 + (int)local_6) {
        return 0;
      }
    }
    FUN_004eda53(piVar3,param_1,param_2);
    FUN_004f9e91(*(undefined4 *)(DAT_0052e60a + 0x5f0e),'\0');
    if (*(char *)(iVar5 + 0x1b) == '\x01') {
      FUN_004eeedf('\0',piVar3);
      *(short *)(iVar5 + 0x24) = ((short *)*piVar3)[4] - *(short *)*piVar3;
      FUN_004fad75((undefined4 *)0x0);
    }
    DAT_0052d50b = 1;
    FUN_004172e1(*(uint *)(DAT_0052e60a + 0x5f0e),4);
    return 1;
  }
  return 0;
}


