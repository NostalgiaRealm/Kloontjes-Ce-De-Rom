
/* ==== FUN_1220_06fc @ 1220:06fc ==== 
 * signature: int __stdcall16far FUN_1220_06fc(uint param_1, ulong param_2, int param_3)
 * body: 1220:06fc-1220:0744;1220:0748-1220:07ce
 */

int __stdcall16far FUN_1220_06fc(uint param_1,ulong param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  int iVar9;
  int local_8;
  undefined4 local_6;
  
  iVar4 = 0;
  if (param_3 != 0) {
    uVar7 = 0x1778;
    local_6 = GLOBALSIZE();
    if ((*(char *)&DAT_1628_0b64 != '\0') && (*(ulong *)0xb4c <= param_2)) {
      uVar7 = 0x10b0;
      uVar3 = FUN_10b0_02fe(param_2 - local_6);
      if ((char)uVar3 == '\0') {
        return 0;
      }
    }
    if (param_2 == 0) {
      iVar4 = GLOBALREALLOC(uVar7,param_1 | 0x40,0,0);
      *(long *)&DAT_1628_0b48 = *(long *)&DAT_1628_0b48 - local_6;
    }
    else {
      local_8 = 0;
      do {
        iVar4 = GLOBALREALLOC(uVar7,param_1 | 0x40,param_2);
        uVar7 = 0x1778;
        iVar9 = param_3;
        if (iVar4 != 0) break;
        uVar7 = 0x1318;
        iVar5 = FUN_1318_0100((int *)CONCAT22(unaff_SS,&local_8),param_2);
        param_3 = 0;
      } while (iVar5 != 0);
      if (iVar4 != 0) {
        lVar8 = GLOBALSIZE(uVar7,iVar4,iVar9);
        uVar6 = (uint)(lVar8 - local_6);
        puVar1 = (uint *)&DAT_1628_0b48;
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar6;
        piVar2 = (int *)((int)(undefined4 *)&DAT_1628_0b48 + 2);
        *piVar2 = *piVar2 + (int)((ulong)(lVar8 - local_6) >> 0x10) + (uint)CARRY2(uVar3,uVar6);
        *(int *)&DAT_1628_0b62 =
             *(int *)&DAT_1628_0b62 + ((int)((ulong)lVar8 >> 0x10) - local_6._2_2_);
      }
    }
  }
  return iVar4;
}


