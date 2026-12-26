
/* ==== FUN_13d8_00ce @ 13d8:00ce ==== 
 * signature: uint __stdcall16far FUN_13d8_00ce(long * param_1, int * param_2, undefined2 param_3)
 * body: 13d8:00ce-13d8:011c;13d8:011e-13d8:0200;13d8:0202-13d8:021b
 */

uint __stdcall16far FUN_13d8_00ce(long *param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong *puVar7;
  int *piVar8;
  undefined2 local_16 [2];
  long local_12;
  undefined4 local_e;
  long local_a;
  uint local_6;
  undefined2 local_4;
  
  plVar2 = FUN_1010_0000((undefined4 *)&local_6,0,0xffff);
  local_12 = *plVar2;
  local_e = local_12;
  while( true ) {
    puVar7 = FUN_1028_0632(0,local_e);
    local_4 = (int)((ulong)puVar7 >> 0x10);
    if (local_4 == 0 && (ulong *)puVar7 == (ulong *)0x0) break;
    uVar3 = FUN_13d8_0012((int *)(ulong *)puVar7,local_4,param_2,param_3);
    if ((char)uVar3 != '\0') goto LAB_13d8_020a;
    local_e = CONCAT22(local_e._2_2_ + -1,(undefined2)local_e);
  }
  local_e = CONCAT22(0xff9b,(undefined2)local_e);
  piVar8 = param_2;
  uVar4 = param_3;
  puVar7 = FUN_1028_0632(0,local_e);
  uVar3 = FUN_13d8_0012((int *)(ulong *)puVar7,(int)((ulong)puVar7 >> 0x10),piVar8,uVar4);
  if ((char)uVar3 == '\0') {
    local_e = CONCAT22(0xff9c,(undefined2)local_e);
    piVar8 = param_2;
    uVar4 = param_3;
    puVar7 = FUN_1028_0632(0,local_e);
    uVar3 = FUN_13d8_0012((int *)(ulong *)puVar7,(int)((ulong)puVar7 >> 0x10),piVar8,uVar4);
    if ((char)uVar3 == '\0') {
      plVar2 = (long *)FUN_1050_0000(local_16,4);
      local_12 = *plVar2;
      iVar6 = *(int *)((int)plVar2 + 2);
      do {
        if (iVar6 == 0) {
          lVar1 = *(long *)0x7a94;
          *param_1 = lVar1;
          return (uint)lVar1 & 0xff00;
        }
        local_a = local_12;
        uVar4 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_6),local_12);
        if ((char)uVar4 != '\0') {
          piVar8 = param_2;
          uVar4 = param_3;
          iVar5 = FUN_1010_0052(local_a);
          uVar3 = FUN_13d8_0012((int *)(int *)*(undefined4 *)(iVar5 + 0x14),
                                (int)((ulong)*(undefined4 *)(iVar5 + 0x14) >> 0x10),piVar8,uVar4);
          local_4 = CONCAT11((char)uVar3,(undefined1)local_4);
          FUN_1040_0814(local_6,local_a);
          if (local_4._1_1_ != '\0') {
            local_e = local_a;
            break;
          }
        }
        plVar2 = (long *)FUN_1498_0700(&local_6,4,local_a);
        local_12 = *plVar2;
        iVar6 = *(int *)((int)plVar2 + 2);
      } while( true );
    }
  }
LAB_13d8_020a:
  *param_1 = local_e;
  return (uint)CONCAT31((int3)((ulong)local_e >> 8),1);
}


