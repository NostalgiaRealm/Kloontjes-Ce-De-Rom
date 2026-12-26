
/* ==== FUN_15d0_a5f4 @ 15d0:a5f4 ==== 
 * signature: uint __stdcall16far FUN_15d0_a5f4(undefined4 * param_1, int param_2)
 * body: 15d0:a5f4-15d0:a70b
 */

uint __stdcall16far FUN_15d0_a5f4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulong in_EAX;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  int local_20 [4];
  undefined4 local_18 [2];
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  undefined4 local_6;
  
  if (*(char *)0x784e != '\0') {
    local_10 = *param_1;
    uStack_c = param_1[1];
    uVar2 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_10));
    local_8 = (uint)((char)uVar2 == '\0');
    if (local_8 != 0) {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
      in_EAX = local_6;
      if (*(ulong *)0x788a == local_6) goto LAB_15d0_a704;
      puVar5 = FUN_15d0_9bc2(&local_10,unaff_SS,local_6,(undefined4 *)CONCAT22(unaff_SS,local_18));
      param_2 = (int)((ulong)puVar5 >> 0x10);
      local_10 = *puVar5;
      uStack_c = ((undefined4 *)puVar5)[1];
    }
    puVar3 = (undefined4 *)FUN_10c8_021e();
    uVar2 = local_8;
    puVar5 = (undefined4 *)CONCAT22(param_2,puVar3);
    in_EAX = ZEXT24(puVar3);
    if (param_2 != 0 || puVar3 != (undefined4 *)0x0) {
      do {
        local_6._2_2_ = (undefined2)((ulong)puVar5 >> 0x10);
        if (((puVar5 != (undefined4 *)
                        CONCAT22(*(undefined2 *)0x779c,
                                 (undefined4 *)(undefined4 *)*(undefined4 *)0x779a)) &&
            (uVar1 = *(undefined4 *)*(undefined4 *)0x779a,
            uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x16),
            uVar4 = *(uint *)((int)uVar1 + 0x20),
            uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar5 + 0x16),
            *(uint *)((int)uVar1 + 0x20) != uVar4)) &&
           ((uVar2 == 0 ||
            (uVar4 = FUN_1010_09b2(local_20,unaff_SS,(int *)((int)*puVar5 + 0x22),
                                   (int)((ulong)*puVar5 >> 0x10),(int *)&local_10,unaff_SS),
            (char)uVar4 != '\0')))) {
          return uVar4 & 0xff00;
        }
        puVar5 = (undefined4 *)
                 FUN_10c8_025a((undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)puVar5));
      } while (puVar5 != (undefined4 *)0x0);
      in_EAX = 0;
    }
  }
LAB_15d0_a704:
  return (uint)CONCAT31((int3)(in_EAX >> 8),1);
}


