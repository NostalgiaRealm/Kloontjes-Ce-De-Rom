
/* ==== FUN_1400_008c @ 1400:008c ==== 
 * signature: undefined2 __stdcall16far FUN_1400_008c(undefined1 param_1, int param_2, int param_3)
 * body: 1400:008c-1400:0125;1400:0128-1400:01ca
 */

undefined2 __stdcall16far FUN_1400_008c(undefined1 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 local_26;
  long local_22 [4];
  undefined4 local_10;
  long local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  puVar6 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_c));
  uVar2 = DAT_1628_1c24;
  local_6 = (undefined4 *)CONCAT22((int)((ulong)puVar6 >> 0x10),(undefined4 *)local_6);
  local_26 = (int *)CONCAT22(DAT_1628_1c24,(int *)0x4660);
  piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)0x4660 + 8);
  uVar4 = FUN_1610_bd10((int *)piVar1,(int)((ulong)piVar1 >> 0x10));
  if (((char)uVar4 == '\0') && (local_6._2_2_ != 0 || (undefined4 *)puVar6 != (undefined4 *)0x0)) {
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)puVar6);
    uVar5 = FUN_15c8_967c(param_1,100,local_22,unaff_SS);
    if ((char)uVar5 == '\0') {
      return 0;
    }
    if ((param_2 == param_3) && (*(int *)((int)*(undefined4 *)local_26 + 0x5f1a) == param_3)) {
      FUN_15c8_992a((undefined4 *)(*local_26 + 12000),*(undefined2 *)0x4662,
                    CONCAT22(*(undefined2 *)0x4662,*local_26 + 0x18),
                    (long *)CONCAT22(unaff_SS,local_22));
    }
    else {
      FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)local_26 + 8),local_6);
      uVar5 = FUN_1030_0044((int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      if ((char)uVar5 == '\0') {
        puVar3 = (undefined4 *)local_6;
        do {
          FUN_1078_0714((undefined4 *)CONCAT22((int)((ulong)local_6 >> 0x10),puVar3));
          if (param_2 < *(int *)((int)puVar3 + 0x5f1a)) break;
          if (param_3 <= *(int *)((int)puVar3 + 0x5f1a)) {
            uVar5 = FUN_15c8_992a(puVar3 + 3000,local_6._2_2_,
                                  (undefined4 *)CONCAT22(local_6._2_2_,puVar3 + 6),
                                  (long *)CONCAT22(unaff_SS,local_22));
            if ((char)uVar5 == '\0') break;
            local_8 = *(undefined2 *)((int)puVar3 + 0x5f1a);
          }
          uVar5 = FUN_1030_0044((int)puVar3,local_6._2_2_);
        } while ((char)uVar5 == '\0');
      }
    }
    FUN_15c8_9ac0((long *)CONCAT22(unaff_SS,local_22),(undefined4 *)CONCAT22(unaff_SS,&local_10));
    FUN_15c8_9648(local_22,unaff_SS);
  }
  FUN_15d0_f44c(local_c);
  return local_8;
}


