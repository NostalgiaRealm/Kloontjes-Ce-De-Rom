
/* ==== FUN_1390_009c @ 1390:009c ==== 
 * signature: undefined2 __stdcall16far FUN_1390_009c(undefined4 param_1)
 * body: 1390:009c-1390:016a;1390:016c-1390:0174
 */

undefined2 __stdcall16far FUN_1390_009c(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int in_DX;
  long *plVar3;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  ulong uVar5;
  long local_30 [6];
  uint local_18;
  int iStack_16;
  long *local_12;
  char local_f;
  undefined2 *local_e;
  int local_c;
  long local_a;
  long local_6;
  
  local_f = '\x01';
  uVar1 = FUN_1010_01b6(param_1);
  uVar5 = (ulong)uVar1;
  if (in_DX != 0 || uVar1 != 0) {
    iStack_16 = in_DX;
    puVar4 = (undefined2 *)FUN_15c0_e2ae((int)param_1);
    local_c = (int)((ulong)puVar4 >> 0x10);
    puVar2 = (undefined2 *)puVar4;
    uVar5 = (ulong)puVar4 & 0xffff;
    if (puVar4 != (undefined2 *)0x0) {
      FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_30),0xd,CONCAT22(iStack_16,uVar1));
      plVar3 = local_30;
      local_12 = plVar3;
      local_18 = uVar1;
      local_e = puVar2;
      while( true ) {
        local_6 = *plVar3;
        uVar5 = 0;
        if (local_6 == 0) break;
        local_a = FUN_1078_06d2(*(long *)(local_18 + 4),local_6,
                                (undefined2 *)CONCAT22(local_c,puVar2));
        if (((local_a != -1) &&
            (uVar5 = FUN_1488_0f5e(*(long *)(local_18 + 4),local_6,puVar2,local_c), -1 < (long)uVar5
            )) && (uVar5 != 0)) {
          uVar5 = uVar5 & 0xffff;
          if (local_f == '\0') {
LAB_1390_015c:
            local_f = '\0';
          }
          else {
            uVar1 = FUN_15d0_25aa(local_a,(undefined2 *)CONCAT22(local_c,puVar2));
            uVar5 = (ulong)uVar1;
            if ((char)uVar1 == '\0') goto LAB_1390_015c;
            local_f = '\x01';
          }
          if (local_f == '\0') break;
        }
        plVar3 = plVar3 + 1;
      }
    }
  }
  return (int)CONCAT31((int3)(uVar5 >> 8),local_f);
}


