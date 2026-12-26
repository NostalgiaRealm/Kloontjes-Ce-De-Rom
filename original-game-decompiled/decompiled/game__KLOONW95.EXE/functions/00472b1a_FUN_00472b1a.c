
/* ==== FUN_00472b1a @ 00472b1a ==== 
 * signature: short __stdcall FUN_00472b1a(int param_1, int param_2, undefined2 param_3, undefined4 * param_4, char param_5)
 * body: 00472b1a-00472d1f
 */

short FUN_00472b1a(int param_1,int param_2,undefined2 param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short local_18;
  uint *local_10;
  uint *local_c;
  short local_6;
  
  local_c = FUN_00425e76(param_1,param_2);
  local_6 = FUN_00426492(param_1);
  puVar2 = local_c;
  if ((local_6 == 0) && (local_c != (uint *)0x0)) {
    if (param_5 == '\0') {
      FUN_0047396c('\x01',(int *)local_c);
    }
    else {
      FUN_005038de(local_c);
      FUN_00473cf5(puVar2,&local_c);
    }
    sVar3 = 0;
    iVar6 = *(int *)(*local_c + 8);
    puVar5 = (undefined4 *)(*local_c + 0x60);
    if (0 < iVar6) {
      do {
        sVar3 = sVar3 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 3;
      } while (sVar3 < iVar6);
    }
    *(int *)(*local_c + 0x18) = param_1;
    sVar7 = 0;
    local_18 = 0;
    *(undefined2 *)(*local_c + 0x28) = 0xffff;
    iVar6 = *(int *)(*local_c + 8);
    sVar3 = 0;
    if (0 < iVar6) {
      do {
        local_18 = sVar3;
        iVar8 = sVar7 * 0xc;
        iVar1 = *(int *)(*local_c + 100 + iVar8);
        if (iVar1 == -1) {
LAB_00472ca9:
          *(undefined2 *)(*local_c + 0x6a + iVar8) = *(undefined2 *)(*local_c + 0x28);
          *(short *)(*local_c + 0x28) = sVar7;
        }
        else {
          local_10 = FUN_00425e76(param_1,iVar1);
          local_6 = FUN_00426492(param_1);
          puVar2 = local_10;
          if ((local_6 != 0) || (local_10 == (uint *)0x0)) goto LAB_00472d0b;
          if (param_5 == '\0') {
            FUN_004739d2('\x01',(int *)local_10);
          }
          else {
            FUN_005038de(local_10);
            FUN_004745a8(puVar2,&local_10);
            *(byte *)(*local_10 + 0x27) = *(byte *)(*local_10 + 0x27) | 0x40;
          }
          uVar4 = FUN_005038a0(local_10);
          if ((uVar4 < 0x5c) ||
             (puVar5 = (undefined4 *)*local_10, (*(byte *)((int)puVar5 + 0x26) & 1) != 0)) {
            *(undefined4 *)(*local_c + 100 + iVar8) = 0xffffffff;
            FUN_00424ec5(param_1,iVar1);
            FUN_00502f5f(local_10);
            goto LAB_00472ca9;
          }
          *puVar5 = &PTR_FUN_005292f0;
          puVar5[1] = 1;
          *(undefined2 *)(puVar5 + 5) = param_3;
          local_18 = local_18 + 1;
          *(undefined4 *)((int)puVar5 + 0x1e) = 0;
          *(undefined4 *)((int)puVar5 + 0x22) = 0;
          *(undefined4 *)((int)puVar5 + 0x1a) = 0;
          *(uint **)(*local_c + 0x60 + iVar8) = local_10;
        }
        sVar7 = sVar7 + 1;
        sVar3 = local_18;
      } while (sVar7 < iVar6);
    }
    *(short *)(*local_c + 0x24) = local_18;
    *(undefined2 *)(*local_c + 0x2c) = 0xffff;
    *(undefined2 *)(*local_c + 0x2a) = 0xffff;
    sVar3 = 0;
    do {
      iVar6 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(*local_c + 0x2e + iVar6 * 2) = 0xffff;
    } while (sVar3 < 0x19);
  }
LAB_00472d0b:
  *param_4 = local_c;
  return local_6;
}


