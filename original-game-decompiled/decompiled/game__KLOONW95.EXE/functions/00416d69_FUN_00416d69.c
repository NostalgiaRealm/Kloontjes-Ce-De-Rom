
/* ==== FUN_00416d69 @ 00416d69 ==== 
 * signature: int __stdcall FUN_00416d69(int * param_1, short param_2, byte * param_3, char param_4)
 * body: 00416d69-00416f80
 */

int FUN_00416d69(int *param_1,short param_2,byte *param_3,char param_4)

{
  int iVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  size_t sVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 unaff_EBP;
  int local_238 [70];
  byte local_120;
  char local_11f [263];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar1 = param_2 * 0x18 + -4 + *(int *)*param_1;
  if (iVar1 == 0) {
    local_c = -1;
  }
  else if (*(char *)(iVar1 + 0x14) == '\0') {
    local_c = 0;
  }
  else {
    FUN_004029cd(DAT_0052e60a,param_2);
    sVar2 = *(short *)(iVar1 + 0xc);
    uVar8 = *(undefined4 *)(iVar1 + 4);
    local_8 = (undefined2)uVar8;
    uStack_6 = (undefined1)((uint)uVar8 >> 0x10);
    uStack_5 = (undefined1)((uint)uVar8 >> 0x18);
    local_c = FUN_0045d90f(param_3,(int *)0x0,1);
    if (local_c == -1) {
      cVar3 = FUN_004b8ddf(local_238,param_3,2,0xe,1,0x104);
      if (cVar3 == '\0') {
        return -0x2b;
      }
      FUN_004b9500(local_238,&local_120,0x104);
    }
    else {
      FUN_004b8955(param_3,&local_120);
    }
    FUN_00416c8b(param_1,param_2);
    if (local_120 == 0xff) {
      sVar5 = _strlen(local_11f);
    }
    else {
      sVar5 = (size_t)local_120;
    }
    puVar6 = (undefined4 *)FUN_00502f4f(sVar5 + 2,1);
    *(undefined4 **)(iVar1 + 4) = puVar6;
    FUN_004b8955(&local_120,(void *)*puVar6);
    *(undefined2 *)(iVar1 + 0xc) = 0;
    local_c = FUN_00416aec(param_1,param_2,local_c);
    if (local_c == 0) {
      if (sVar2 != 0) {
        FUN_004b2fe1(sVar2);
      }
      FUN_00502f5f((uint *)CONCAT13(uStack_5,CONCAT12(uStack_6,local_8)));
      local_c = FUN_004b35b5(param_1,'\x01');
      if (param_4 == '\0') {
        uVar4 = FUN_004be0dd(2);
        _uStack_5 = CONCAT31(uStack_4,uVar4);
      }
      FUN_0045c797((int)param_1);
      if (param_4 == '\0') {
        FUN_004be0dd((char)_uStack_5);
      }
      if (param_1 == DAT_0052d490) {
        puVar7 = FUN_004eb7be(1);
        local_18 = FUN_00416183(param_2,0x7fff);
        local_14 = FUN_00416183(param_2,0x7fff);
        local_10 = FUN_00416183(param_2,1);
        uVar8 = FUN_00416183(param_2,1);
        local_8 = (undefined2)uVar8;
        uStack_6 = (undefined1)((uint)uVar8 >> 0x10);
        uStack_5 = (undefined1)((uint)uVar8 >> 0x18);
        FUN_004eb87e(puVar7,(int)(short)local_10 << 0x10 | (int)(short)((uint)uVar8 >> 0x10),
                     (int)(short)local_18 << 0x10 | (int)local_14._2_2_);
        FUN_00434833((int *)puVar7,DAT_00535f40,DAT_00535f44,DAT_00535f48,DAT_00535f4c);
        FUN_004eb823(puVar7);
      }
    }
    else {
      FUN_00502f5f(*(uint **)(iVar1 + 4));
      *(uint *)(iVar1 + 4) = CONCAT13(uStack_5,CONCAT12(uStack_6,local_8));
      *(short *)(iVar1 + 0xc) = sVar2;
    }
    FUN_00416c29(param_1,param_2);
  }
  return local_c;
}


