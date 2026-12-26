
/* ==== FUN_1618_702c @ 1618:702c ==== 
 * signature: undefined __stdcall16far FUN_1618_702c(undefined2 * param_1, int param_2)
 * body: 1618:702c-1618:7127
 */

void __stdcall16far FUN_1618_702c(undefined2 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined4 local_40;
  undefined2 auStack_3c [22];
  undefined1 local_10 [4];
  undefined2 local_c;
  undefined2 local_a;
  uint *local_8;
  
  cVar1 = FUN_1090_0366((long *)&DAT_1620_bcbe);
  if (cVar1 != '\0') {
    iVar2 = param_2 + 1;
    puVar7 = local_10;
    uVar4 = ((undefined2 *)*(int *)0xbcc2)[1];
    pbVar6 = (byte *)*(undefined2 *)*(int *)0xbcc2;
    uVar8 = unaff_SS;
    lVar5 = FUN_1068_03d0(CONCAT22(*(undefined2 *)0xbcc4,*(undefined2 *)0xbcc2));
    FUN_1220_01f0(lVar5 + -1,(byte *)CONCAT22(uVar4,pbVar6),(undefined1 *)CONCAT22(uVar8,puVar7),
                  iVar2);
    FUN_1120_0bea(0x30,(undefined2 *)CONCAT22(unaff_SS,&local_40));
    uVar4 = local_a;
    *(undefined2 *)(&local_40 + param_2 * 3) = local_c;
    *(undefined2 *)((int)&local_40 + param_2 * 0xc + 2) = uVar4;
    auStack_3c[param_2 * 6] = local_c;
    auStack_3c[param_2 * 6 + 1] = local_a;
    local_8 = FUN_10a8_196e((undefined4 *)*(undefined2 *)0xbcc2,*(undefined2 *)0xbcc4,
                            (long *)CONCAT22(unaff_SS,&local_40));
    if (local_8 != (uint *)0x0) {
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      puVar3 = (undefined2 *)param_1;
      *param_1 = 1;
      puVar3[1] = 0;
      puVar3[2] = (uint *)local_8;
      puVar3[3] = (int)((ulong)local_8 >> 0x10);
    }
    FUN_11c8_0062();
  }
  return;
}


