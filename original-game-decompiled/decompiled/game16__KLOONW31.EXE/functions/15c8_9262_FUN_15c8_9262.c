
/* ==== FUN_15c8_9262 @ 15c8:9262 ==== 
 * signature: undefined __stdcall16far FUN_15c8_9262(int * param_1, undefined4 * param_2)
 * body: 15c8:9262-15c8:9284;15c8:9286-15c8:93c6
 */

void __stdcall16far FUN_15c8_9262(int *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  char local_3;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  puVar4 = (undefined4 *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(byte *)((int)piVar3 + 0xd) & 8) == 0) {
    cVar1 = FUN_15c0_eda2(param_1);
    if (cVar1 != '\0') {
      local_c = (undefined4 *)0x0;
      local_10 = (uint *)CONCAT22(DAT_1628_1c24,(uint *)0x4656);
      *(undefined2 *)0x4656 = 0;
      uVar2 = FUN_15c0_f218(param_1);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_15c0_e326(puVar4[1],param_1);
        *local_10 = uVar2;
      }
      FUN_15c0_f2b6((undefined4 **)CONCAT22(unaff_SS,&local_c),param_1);
      local_8 = CONCAT22(local_8._2_2_,(undefined2)local_8);
      if ((*local_10 == 0) &&
         (local_8 = CONCAT22(local_8._2_2_,(undefined2)local_8), local_c != (undefined4 *)0x0)) {
        local_3 = '\0';
        local_8 = FUN_1600_ddcc((char *)CONCAT22(unaff_SS,&local_3),(undefined4 *)local_c,
                                (int)((ulong)local_c >> 0x10));
        if (local_8 != 0) {
          uVar2 = FUN_1608_70c6((uint)local_8,(int)((ulong)local_8 >> 0x10));
          *local_10 = uVar2;
        }
        if ((*local_10 == 0) && (local_3 == '\0')) {
          *local_10 = 0x1f6;
        }
      }
      if ((*local_10 != 0) && (*local_10 != 0x1f6)) {
        FUN_15c0_f250(0,0,param_1);
        *(byte *)(piVar3 + 6) = *(byte *)(piVar3 + 6) | 0x40;
      }
    }
    local_10 = (uint *)CONCAT22(DAT_1628_1c24,(int *)0x4656);
    if (*(int *)0x4656 == 0) {
      FUN_1080_08cc(8,puVar4,uVar6);
    }
    if (*local_10 == 0) {
      *(byte *)((int)piVar3 + 0xd) = *(byte *)((int)piVar3 + 0xd) | 8;
    }
  }
  else {
    local_10 = (uint *)CONCAT22(DAT_1628_1c24,(int *)0x4656);
    *(undefined2 *)0x4656 = 0;
  }
  *(long *)((int)puVar4 + 0x1a) = (long)(int)*local_10;
  if (((*(byte *)((int)piVar3 + 0xd) & 8) != 0) && ((char)piVar3[7] != '\0')) {
    if (*(long *)((int)puVar4 + 10) == 1) {
      *(byte *)(piVar3 + 6) = *(byte *)(piVar3 + 6) | 0x10;
    }
    FUN_1010_014c(puVar4[1],param_1);
  }
  return;
}


