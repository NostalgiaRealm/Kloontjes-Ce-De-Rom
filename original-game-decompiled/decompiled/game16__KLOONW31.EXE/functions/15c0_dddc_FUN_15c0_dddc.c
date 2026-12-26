
/* ==== FUN_15c0_dddc @ 15c0:dddc ==== 
 * signature: undefined __stdcall16far FUN_15c0_dddc(undefined4 * param_1)
 * body: 15c0:dddc-15c0:df71
 */

void __stdcall16far FUN_15c0_dddc(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long local_228 [70];
  byte local_110 [264];
  undefined2 local_8;
  uint local_6;
  char local_4;
  char local_3;
  
  local_8 = (undefined2)((ulong)*param_1 >> 0x10);
  piVar2 = (int *)(int *)*param_1;
  uVar4 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(piVar2 + 0x10),
                        (uint)((ulong)*(undefined4 *)(piVar2 + 0x10) >> 0x10));
  local_6 = (uint)uVar4;
  *(undefined2 *)0x4656 = 0;
  uVar1 = FUN_13d0_0000((int)piVar2,local_8);
  if (((char)uVar1 == '\0') && ((*(byte *)(piVar2 + 6) & 0x40) == 0)) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_228),((undefined4 *)param_1)[1],
                          (int *)CONCAT22(local_8,piVar2));
    if (uVar1 == 0) {
      FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_110),(long *)CONCAT22(unaff_SS,local_228))
      ;
      FUN_15c0_db00((char *)CONCAT22(unaff_SS,&local_4),(char *)CONCAT22(unaff_SS,&local_3),
                    (long *)CONCAT22(unaff_SS,local_228));
      if (local_4 == '\0') {
        FUN_15c0_b198(0,0,'\x02','\x0f',(uint *)(piVar2 + 0x10),local_8);
        uVar1 = FUN_1440_011e(local_228,unaff_SS,(int)piVar2,local_8);
        if (uVar1 == 0) {
          local_3 = '\x01';
        }
      }
      if (local_3 == '\0') {
        FUN_15c0_b198(1,0,'\x02','\x0f',(uint *)(piVar2 + 0x10),local_8);
        uVar1 = FUN_13c0_11c6((long *)CONCAT22(unaff_SS,local_228),(int)piVar2,local_8);
        if (uVar1 == 0) {
          local_4 = '\x01';
        }
      }
      else {
        FUN_1608_4394('\x01',5,(ulong *)CONCAT22(local_8,piVar2 + 0x10));
      }
      if ((local_3 == '\0') && (local_4 == '\0')) {
        FUN_15c0_b198(local_6,(int)local_6 >> 0xf,'\x02','\x0f',(uint *)(piVar2 + 0x10),local_8);
        uVar1 = 0xffd5;
      }
      if (uVar1 == 0) {
        uVar4 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(piVar2 + 0x10),
                              (uint)((ulong)*(undefined4 *)(piVar2 + 0x10) >> 0x10));
        if (((uint)uVar4 != local_6) || ((int)((ulong)uVar4 >> 0x10) != (int)local_6 >> 0xf)) {
          FUN_1220_0596(4,((undefined4 *)param_1)[1]);
        }
      }
    }
    if (uVar1 != 0) {
      *(byte *)(piVar2 + 6) = *(byte *)(piVar2 + 6) | 0x40;
      *(uint *)0x4656 = uVar1;
    }
    FUN_1130_0d46();
  }
  return;
}


