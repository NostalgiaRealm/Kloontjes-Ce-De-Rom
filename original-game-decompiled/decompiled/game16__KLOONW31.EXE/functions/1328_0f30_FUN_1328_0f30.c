
/* ==== FUN_1328_0f30 @ 1328:0f30 ==== 
 * signature: undefined __stdcall16far FUN_1328_0f30(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, undefined2 param_9, uint param_10)
 * body: 1328:0f30-1328:0f4a;1328:0f4c-1328:10ca
 */

void __stdcall16far
FUN_1328_0f30(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,undefined2 param_9,uint param_10)

{
  sqword sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined2 unaff_CS;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 local_20 [2];
  uint local_1e;
  int local_1c;
  int local_10;
  long local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  if ((DAT_1628_0d3c == 0) && (DAT_1628_2c0a < 0x101)) {
    local_6 = 0;
  }
  else {
    local_6 = 1;
  }
  local_4 = 0;
  local_10 = 0;
  puVar7 = local_20;
  puVar6 = (undefined2 *)0x1778;
  uVar8 = param_10;
  iVar2 = GETOBJECT(unaff_CS,puVar7,unaff_SS,0xe);
  uVar5 = ZEXT24(puVar7);
  puVar4 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    uVar3 = local_1e + 1;
    sVar1 = (qword)(CONCAT22((((int)local_1e >> 0xf) + (uint)(0xfffe < local_1e)) * 3 +
                             (uint)CARRY2(uVar3,uVar3) + (uint)CARRY2(uVar3 * 2,uVar3),uVar3 * 3) &
                   0xfffffffc) * (qword)(ulong)(long)local_1c;
    iVar2 = (int)((qword)sVar1 >> 0x20);
    local_a = (long)sVar1;
    local_e = 0x28;
    if (local_6 == 0) {
      local_e = 0x428;
    }
    uVar5 = local_e + local_a;
    puVar6 = (undefined2 *)&DAT_1628_1078;
    local_4 = FUN_1078_031e(uVar5,2);
    puVar4 = (undefined4 *)0x0;
    if (local_4 != 0) {
      puVar6 = (undefined2 *)0x1778;
      uVar3 = 0xfce;
      puVar4 = (undefined4 *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,local_4,uVar8);
      uVar5 = (ulong)uVar3;
      local_10 = iVar2;
      if (iVar2 != 0 || puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x28;
        puVar4[1] = (long)(int)local_1e;
        puVar4[2] = (long)local_1c;
        *(undefined2 *)(puVar4 + 3) = 1;
        *(int *)((int)puVar4 + 0xe) = (-(uint)(local_6 == 0) & 0xfff0) + 0x18;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0xaf0;
        *(undefined2 *)(puVar4 + 7) = 0xaf0;
        *(undefined2 *)((int)puVar4 + 0x1e) = 0;
        *(uint *)(puVar4 + 8) = -(uint)(local_6 == 0) & 0x100;
        *(undefined2 *)((int)puVar4 + 0x22) = 0;
        puVar4[9] = 0;
        local_a = CONCAT22(iVar2,(int)puVar4 + (int)local_e);
        puVar6 = (undefined2 *)0x1778;
        iVar2 = GETDIBITS(0x1778,0,puVar4,iVar2,(int)puVar4 + (int)local_e,iVar2,local_1c,0,param_10
                         );
        uVar5 = (ulong)param_10;
        if (iVar2 != 0) {
          puVar6 = (undefined2 *)0x1778;
          uVar8 = DAT_1628_0d42;
          STRETCHDIBITS(0x1778,param_1,0,puVar4,local_10,local_a,param_7 - param_5,param_8 - param_6
                        ,0,param_3 - (int)param_2,param_4 - (int)((ulong)param_2 >> 0x10),param_2);
          uVar5 = (ulong)uVar8;
        }
      }
    }
  }
  if (local_10 != 0 || puVar4 != (undefined4 *)0x0) {
    GLOBALUNLOCK(puVar6,local_4,(int)uVar5);
  }
  if (local_4 != 0) {
    FUN_10c0_056a(local_4);
  }
  return;
}


