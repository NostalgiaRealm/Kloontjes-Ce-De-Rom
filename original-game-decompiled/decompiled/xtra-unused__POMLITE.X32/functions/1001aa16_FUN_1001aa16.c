
/* ==== FUN_1001aa16 @ 1001aa16 ==== 
 * signature: undefined4 __thiscall FUN_1001aa16(void * this, uint param_1, DWORD param_2, int param_3, LPVOID param_4)
 * body: 1001aa16-1001ab00
 */

undefined4 __thiscall FUN_1001aa16(void *this,uint param_1,DWORD param_2,int param_3,LPVOID param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  LPSTR pCVar2;
  int iVar3;
  undefined4 uVar4;
  HMENU pHVar5;
  undefined4 *unaff_FS_OFFSET;
  uint *puVar6;
  int *piVar7;
  LPCSTR pCVar8;
  DWORD DVar9;
  LPVOID pvVar10;
  byte *local_1c [3];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ab01;
  *unaff_FS_OFFSET = &local_10;
  *(uint *)((int)this + 0x88) = param_1;
  FUN_10012add(local_1c);
  local_8 = 0;
  bVar1 = FUN_10012e63(local_1c,param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_10012eca((undefined4 *)((int)this + 0xa8),local_1c[0],0,'\n');
  }
  DVar9 = 0;
  piVar7 = (int *)&DAT_100231b0;
  puVar6 = *(uint **)((int)this + 0xa8);
  pCVar8 = (LPCSTR)(param_1 & 0xffff);
  pvVar10 = param_4;
  pCVar2 = FUN_1001a996(this,param_2,(ushort)param_1);
  iVar3 = FUN_1001a7ff(this,pCVar2,puVar6,param_2,piVar7,param_3,pCVar8,DVar9,pvVar10);
  if (iVar3 == 0) {
    local_8 = 0xffffffff;
    FUN_1001ab0b();
    uVar4 = 0;
  }
  else {
    pHVar5 = GetMenu(*(HWND *)((int)this + 0x1c));
    *(HMENU *)((int)this + 0x38) = pHVar5;
    FUN_1001a1d1(this,(LPCSTR)(param_1 & 0xffff));
    if (param_4 == (LPVOID)0x0) {
      FUN_1001514c(*(HWND *)((int)this + 0x1c),0x364,0,0,1,1);
    }
    local_8 = 0xffffffff;
    FUN_1001ab0b();
    uVar4 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}


