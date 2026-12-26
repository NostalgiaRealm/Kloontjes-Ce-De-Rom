
/* ==== FUN_1000ee30 @ 1000ee30 ==== 
 * signature: undefined4 __thiscall FUN_1000ee30(void * this, int param_1)
 * body: 1000ee30-1000ef58
 */

undefined4 __thiscall FUN_1000ee30(void *this,int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  LPWSTR pWVar5;
  int unaff_retaddr;
  
  iVar2 = FUN_1000ef60(*(char **)(param_1 + 8));
  iVar3 = FUN_1000ef60(s_MS_Sans_Serif_1002b014);
  (**(code **)(*(int *)this + 0x48))((iVar3 + 1 + iVar2 + 1) * 2 + 0x27U & 0xfffffffc);
  puVar1 = *(undefined2 **)((int)this + 0x34);
  puVar1[1] = 0xffff;
  *puVar1 = 1;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(uint *)(puVar1 + 6) = (*(char *)(unaff_retaddr + 0x26) == '\0') - 1 & 0x80000 | 0x96c008c4;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[8] = 0;
  puVar1[9] = (short)*(undefined4 *)((int)this + 8);
  puVar1[10] = (short)*(undefined4 *)((int)this + 4);
  pWVar5 = puVar1 + 0xf;
  puVar1[0xb] = (short)*(undefined4 *)((int)this + 0x10) - *(short *)((int)this + 8);
  puVar1[0xc] = (short)*(undefined4 *)((int)this + 0xc) - *(short *)((int)this + 4);
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  if (*(LPCSTR *)(unaff_retaddr + 8) == (LPCSTR)0x0) {
    uVar4 = 1;
    *pWVar5 = L'\0';
  }
  else {
    uVar4 = MultiByteToWideChar(0,0,*(LPCSTR *)(unaff_retaddr + 8),-1,pWVar5,(iVar2 + 1) * 2);
  }
  pWVar5 = pWVar5 + (uVar4 & 0xffff);
  *pWVar5 = L'\b';
  pWVar5[1] = L'\0';
  pWVar5[2] = L'\0';
  uVar4 = MultiByteToWideChar(0,0,s_MS_Sans_Serif_1002b014,-1,pWVar5 + 3,unaff_EBX * 2);
  *(uint *)((int)this + 0x38) =
       ((int)(pWVar5 + 3) + (uVar4 & 0xffff) * 2 + 3 & 0xfffffffc) - (int)puVar1;
  return 0;
}


