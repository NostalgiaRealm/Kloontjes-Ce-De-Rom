
/* ==== FUN_0040216c @ 0040216c ==== 
 * signature: undefined __stdcall FUN_0040216c(int param_1)
 * body: 0040216c-00402253
 */

void FUN_0040216c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  bool bVar6;
  short *in_stack_00000018;
  short local_2c [4];
  int local_24 [9];
  
  uVar5 = 6;
  do {
    if ((short)uVar5 < 0x80) {
      bVar6 = (*(uint *)(&stack0x00000008 + ((short)(uVar5 & 0xffe7) >> 3)) &
              1 << ((byte)uVar5 & 0x1f)) != 0;
    }
    else {
      bVar6 = false;
    }
    if (bVar6) {
      piVar4 = (int *)0x0;
      iVar1 = (short)uVar5 * 0x14 + param_1;
      if (*(char *)(iVar1 + 0x552d) == '\n') {
        piVar4 = *(int **)(iVar1 + 0x5522);
      }
      if ((piVar4 != (int *)0x0) && (uVar2 = FUN_0040344d(piVar4), (char)uVar2 != '\0')) {
        uVar2 = FUN_00402727(param_1,uVar5);
        if ((char)uVar2 == '\0') {
          FUN_00402c09(piVar4,0);
        }
        else {
          uVar3 = FUN_004de7d0(in_stack_00000018,(short *)(param_1 + (short)uVar5 * 8 + 0x1b48),
                               local_2c);
          if ((char)uVar3 != '\0') {
            if (*(short *)*piVar4 == 0) {
              FUN_00443c80(piVar4);
            }
            else if (*(short *)*piVar4 == 1) {
              FUN_0044212b(piVar4);
            }
            FUN_00431b24(uVar5,1,1,param_1,local_24);
          }
        }
      }
    }
    uVar5 = uVar5 + 1;
  } while ((short)uVar5 < 0x7e);
  return;
}


