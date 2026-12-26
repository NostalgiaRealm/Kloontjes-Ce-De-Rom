
/* ==== FUN_1000efd0 @ 1000efd0 ==== 
 * signature: undefined4 __thiscall FUN_1000efd0(void * this, undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6, LPCSTR param_7, char * param_8, int param_9, char * param_10)
 * body: 1000efd0-1000f0f9
 */

undefined4 __thiscall
FUN_1000efd0(void *this,undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,LPCSTR param_7,char *param_8,int param_9,
            char *param_10)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  LPWSTR pWVar7;
  uint uVar8;
  uint unaff_retaddr;
  
  iVar4 = 2;
  psVar1 = (short *)(*(int *)((int)this + 0x34) + 0x10);
  *psVar1 = *psVar1 + 1;
  if ((short)param_9 == 0) {
    iVar4 = FUN_1000ef60(param_8);
    iVar4 = iVar4 + 1;
  }
  iVar2 = FUN_1000ef60(param_10);
  uVar8 = (iVar4 + 1 + iVar2) * 2 + 0x1dU & 0xfffffffc;
  (**(code **)(*(int *)this + 0x48))(*(int *)((int)this + 0x38) + uVar8);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x34) + 3U & 0xfffffffc)
  ;
  *puVar6 = 0;
  puVar6[2] = unaff_retaddr | 0x50000000;
  puVar6[1] = param_1;
  *(undefined2 *)(puVar6 + 3) = param_2;
  pWVar7 = (LPWSTR)(puVar6 + 6);
  *(undefined2 *)((int)puVar6 + 0xe) = param_3;
  *(undefined2 *)(puVar6 + 4) = param_4;
  *(undefined2 *)((int)puVar6 + 0x12) = param_5;
  puVar6[5] = param_6;
  pcVar5 = MultiByteToWideChar_exref;
  if ((short)param_8 == 0) {
    uVar3 = MultiByteToWideChar(0,0,param_7,-1,pWVar7,iVar4 * 2);
    pWVar7 = pWVar7 + (uVar3 & 0xffff);
  }
  else {
    *pWVar7 = L'\xffff';
    pWVar7 = (LPWSTR)(puVar6 + 7);
    *(short *)((int)puVar6 + 0x1a) = (short)param_8;
    pcVar5 = MultiByteToWideChar_exref;
  }
  if (param_9 == 0) {
    uVar3 = 1;
    *pWVar7 = L'\0';
  }
  else {
    uVar3 = (*pcVar5)(0,0,param_9,0xffffffff,pWVar7,unaff_EBX * 2);
  }
  pWVar7[uVar3 & 0xffff] = L'\0';
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + uVar8;
  return 0;
}


