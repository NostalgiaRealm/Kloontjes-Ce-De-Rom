
/* ==== FUN_15f0_fa12 @ 15f0:fa12 ==== 
 * signature: undefined __stdcall16far FUN_15f0_fa12(undefined4 param_1, int * param_2)
 * body: 15f0:fa12-15f0:fa96;15f0:fa98-15f0:fafa;15f0:fafc-15f0:fbe2;15f0:fbe4-15f0:fbf4;15f0:fbf6-15f0:fc18
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f0_fa12(undefined4 param_1,int *param_2)

{
  long *plVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *unaff_CS;
  uint *unaff_SS;
  uint *puVar6;
  undefined4 local_1c;
  undefined4 local_18;
  long local_14;
  long *local_10;
  long local_c;
  long local_8;
  int local_4;
  
  puVar6 = (uint *)&UINT_1628_1628;
  if (param_2 != (int *)0x0) {
    local_8 = 0;
    local_c = FUN_15f0_23a8((undefined4 *)param_2);
    if ((-1 < local_c) && (local_c != 0)) {
      do {
        FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_14),(int)local_8,
                      (int)((ulong)local_8 >> 0x10),param_2);
        if (local_14 == 6) {
          uVar5 = *(undefined2 *)&DAT_1628_1db6;
          local_18 = (long *)CONCAT22(uVar5,(long *)0xbcba);
          local_1c = (long *)CONCAT22(uVar5,(long *)0xbcb6);
          if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
            cVar3 = '\x01';
          }
          else {
            unaff_CS = (undefined2 *)0x12e0;
            uVar4 = FUN_12e0_04f8(8);
            cVar3 = (char)uVar4;
          }
          if (cVar3 != '\0') {
            uVar5 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *plVar1 = _DAT_1620_bcbe;
            plVar1[1] = (long)_DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            puVar6 = unaff_SS;
          }
          _DAT_1620_bcbe = local_14;
          _DAT_1620_bcc2 = local_10;
          if (*local_18 + 8 < *local_1c) {
            local_4 = 1;
          }
          else {
            unaff_CS = (undefined2 *)0x12e0;
            uVar4 = FUN_12e0_04f8(8);
            local_4 = (int)(char)uVar4;
          }
          if (local_4 != 0) {
            uVar5 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *plVar1 = _DAT_1620_bcbe;
            plVar1[1] = (long)_DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            _DAT_1620_bcbe = 4;
            puVar6 = unaff_SS;
          }
          *(undefined4 *)0xbcc2 = param_1;
          if (*local_18 + 8 < *local_1c) {
            cVar3 = '\x01';
          }
          else {
            unaff_CS = (undefined2 *)0x12e0;
            uVar4 = FUN_12e0_04f8(8);
            cVar3 = (char)uVar4;
          }
          if (cVar3 != '\0') {
            uVar5 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *plVar1 = _DAT_1620_bcbe;
            plVar1[1] = (long)_DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            _DAT_1620_bcbe = 4;
            puVar6 = unaff_SS;
          }
          *(undefined4 *)0xbcc2 = 2;
          puVar2 = (undefined2 *)((int)*(undefined4 *)*local_10 + 4);
          cVar3 = (*(code *)*puVar2)(unaff_CS,0x1de,(long *)local_10,(int)((ulong)local_10 >> 0x10))
          ;
          if (cVar3 == '\0') {
            FUN_1058_0000();
            FUN_1058_0000();
            unaff_CS = (undefined2 *)&DAT_1628_11c8;
            FUN_11c8_0062();
          }
          else if ((*(int *)0xbd3e == 2) && (FUN_15f0_8362(0,0,2), *(int *)0xbd3e == 8)) {
            return;
          }
        }
        else {
          unaff_CS = (undefined2 *)0x1058;
          FUN_1058_078a(local_14,local_10);
        }
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
    }
  }
  return;
}


