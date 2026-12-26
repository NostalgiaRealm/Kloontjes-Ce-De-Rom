
/* ==== FUN_00421898 @ 00421898 ==== 
 * signature: undefined __stdcall FUN_00421898(int * param_1)
 * body: 00421898-0042199b
 */

void FUN_00421898(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char local_34 [36];
  undefined4 local_10;
  undefined4 local_c;
  size_t local_8;
  
  iVar5 = *param_1;
  FUN_0044b23e((short)*(undefined4 *)(iVar5 + 0x20),local_34,0x20);
  sVar3 = _strlen(local_34);
  local_10 = FUN_005030cf(sVar3);
  DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),(undefined1 *)&local_10,4);
  DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_34,sVar3);
  piVar1 = *(int **)(*param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    puVar2 = *(uint **)(*param_1 + 0x28);
    if (puVar2 == (uint *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_005038a0(puVar2);
    }
  }
  else {
    iVar4 = FUN_0044c98b(piVar1,&local_8);
    if (iVar4 != 0) {
      local_8 = 0;
    }
  }
  local_c = FUN_005030cf(local_8);
  DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),(undefined1 *)&local_c,4);
  if (local_8 != 0) {
    if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
      puVar6 = (undefined1 *)FUN_005038de(*(uint **)(iVar5 + 0x28));
      DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),puVar6,local_8);
      FUN_00503904(*(uint **)(iVar5 + 0x28));
    }
    else {
      iVar5 = FUN_0044c914(*(int **)(*param_1 + 0x18),*(undefined4 *)((int)param_1 + 10),0xffffffff,
                           local_8);
      DAT_0052e600 = (short)iVar5;
    }
  }
  return;
}


