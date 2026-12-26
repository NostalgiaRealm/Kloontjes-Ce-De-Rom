
/* ==== FUN_15f0_46ee @ 15f0:46ee ==== 
 * signature: undefined __stdcall16far FUN_15f0_46ee(long * param_1)
 * body: 15f0:46ee-15f0:4718;15f0:471a-15f0:478a;15f0:478c-15f0:4796;15f0:4798-15f0:47b6;15f0:47b8-15f0:47fa
 */

void __stdcall16far FUN_15f0_46ee(long *param_1)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  byte bVar5;
  int iVar4;
  undefined2 unaff_SS;
  long local_a;
  uint *local_6;
  
  *(undefined1 *)((int)*param_1 + 0x12) = 1;
  if (*(int *)0xbcc2 < 1) {
    FUN_14f0_013c();
  }
  else {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    plVar2 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1));
    local_a = *plVar2;
    local_6 = (uint *)plVar2[1];
    uVar3 = FUN_15e8_9cbe((long *)CONCAT22(unaff_SS,&local_a));
    if ((char)uVar3 == '\0') {
      FUN_14f0_010a();
    }
    else if ((uint *)local_6 == (uint *)0x5a) {
      FUN_15f0_4674(param_1);
    }
    else {
      if ((uint *)local_6 == (uint *)0x5b) {
        local_a = 1;
        local_6 = FUN_14f0_035a(*(int *)((int)*param_1 + 0x10));
      }
      else {
        if ((((int)(uint *)local_6 + -0x5b < 0x3b) || (SBORROW2((int)(uint *)local_6 + -0x5b,0x3b)))
           || (1 < (int)((uint *)local_6 + -0x4b))) {
          FUN_15f0_4436(param_1,(long *)0x0);
          return;
        }
        bVar5 = (byte)((uint)&local_a >> 8);
        if ((uint *)local_6 == (uint *)0x97) {
          iVar4 = CONCAT11(bVar5,1);
        }
        else {
          iVar4 = (uint)bVar5 << 8;
        }
        FUN_15f0_4202(iVar4,'\x01',(int *)*(undefined4 *)((int)*param_1 + 8),
                      (long *)CONCAT22(unaff_SS,&local_a));
        if (*(int *)0xbd42 != 0) {
          return;
        }
      }
      FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
    }
  }
  return;
}


