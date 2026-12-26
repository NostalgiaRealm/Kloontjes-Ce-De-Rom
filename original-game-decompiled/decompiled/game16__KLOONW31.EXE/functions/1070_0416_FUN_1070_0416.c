
/* ==== FUN_1070_0416 @ 1070:0416 ==== 
 * signature: undefined2 * __stdcall16far FUN_1070_0416(int param_1, int param_2)
 * body: 1070:0416-1070:0450;1070:0452-1070:045e;1070:0460-1070:0567
 */

undefined2 * __stdcall16far FUN_1070_0416(int param_1,int param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  if (DAT_1628_11ce != 0) {
    return DAT_1628_2c16;
  }
  uVar6 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar5 = (int)DAT_1628_2b18;
  if (*(int *)(iVar5 + 6) < 0) {
    if (param_2 == 2) {
      puVar3 = (undefined4 *)*(undefined2 *)(iVar5 + 0x3e);
      uVar6 = *(undefined2 *)(iVar5 + 0x40);
LAB_1070_04db:
      local_c = (undefined4 *)CONCAT22(uVar6,puVar3);
    }
    else {
      if (param_2 == 0) {
        puVar3 = (undefined4 *)*(undefined2 *)(iVar5 + 0x3a);
        uVar6 = *(undefined2 *)(iVar5 + 0x3c);
        goto LAB_1070_04db;
      }
      if (param_2 == 1) {
        puVar3 = (undefined4 *)*(undefined2 *)(iVar5 + 0x20);
        uVar6 = *(undefined2 *)(iVar5 + 0x22);
        goto LAB_1070_04db;
      }
    }
    puVar2 = FUN_1080_04d0((int *)*local_c);
    goto LAB_1070_04ef;
  }
  if (param_2 == 2) {
    pbVar1 = (byte *)(iVar5 + 0x28);
LAB_1070_046c:
    local_8 = (byte *)CONCAT22(uVar6,pbVar1);
  }
  else {
    if (param_2 == 0) {
      pbVar1 = (byte *)(iVar5 + 0x3a);
      goto LAB_1070_046c;
    }
    if (param_2 == 1) {
      pbVar1 = (byte *)(iVar5 + 0x20);
      goto LAB_1070_046c;
    }
  }
  uVar6 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar5 = (int)DAT_1628_0f7e;
  puVar2 = (undefined2 *)
           FUN_1340_1170(*(undefined2 *)(iVar5 + 0xdc),(int)*(undefined4 *)(iVar5 + 0xde),
                         CONCAT22(*(undefined2 *)(iVar5 + 0xd6),
                                  (int)((ulong)*(undefined4 *)(iVar5 + 0xde) >> 0x10)),
                         *(undefined4 *)(iVar5 + 0xd8),local_8,0,1);
  FUN_1080_028a(1,local_8);
LAB_1070_04ef:
  if (param_1 != 0) {
    uVar6 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar5 = (int)DAT_1628_0f7e;
    if (((undefined2 *)*(int *)(iVar5 + 0x44) != puVar2) && (puVar2 != (undefined2 *)0x0)) {
      if (*(int *)(iVar5 + 0x130) != 0) {
        SETBRUSHORG((undefined2 *)&DAT_1628_1080,*(undefined2 *)(iVar5 + 0x134),
                    *(undefined2 *)(iVar5 + 0x132));
        UNREALIZEOBJECT();
      }
      uVar6 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar5 = *(int *)((int)DAT_1628_0f7e + 0x44);
      *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = puVar2;
      iVar4 = SELECTOBJECT();
      if (DAT_1628_0f72 != 0) {
        FUN_1080_0886(iVar4);
        if (iVar4 != iVar5) {
          FUN_1080_0886(iVar5);
        }
      }
    }
  }
  return puVar2;
}


