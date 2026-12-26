
/* ==== FUN_10012e8c @ 10012e8c ==== 
 * signature: undefined __fastcall FUN_10012e8c(int param_1)
 * body: 10012e8c-10013051
 */

void __fastcall FUN_10012e8c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  HGLOBAL pvVar4;
  uint *puVar5;
  uint local_314 [64];
  uint local_214 [65];
  uint local_110 [65];
  int local_c;
  uchar *local_8;
  
  local_c = FUN_10011bf8();
  puVar1 = (undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(local_c + 8) = *puVar1;
  *(undefined4 *)(local_c + 0xc) = *puVar1;
  GetModuleFileNameA((HMODULE)*puVar1,(LPSTR)local_214,0x104);
  local_8 = __mbsrchr((uchar *)local_214,0x2e);
  *local_8 = '\0';
  iVar3 = FUN_10011bf8();
  if (*(char *)(iVar3 + 0x14) == '\0') {
    piVar2 = (int *)(param_1 + 0x80);
    AfxGetFileName((char *)local_214,(char *)local_110,0x104);
    if (*piVar2 == 0) {
      iVar3 = FUN_10005700(local_110);
      *piVar2 = iVar3;
    }
    if (*(int *)(param_1 + 0x70) != 0) goto LAB_10012fc1;
    iVar3 = AfxLoadString(0xe000,(char *)local_314,0x100);
    if (iVar3 == 0) {
      pvVar4 = (HGLOBAL)FUN_10005700((uint *)*piVar2);
    }
    else {
      pvVar4 = (HGLOBAL)FUN_10005700(local_314);
    }
  }
  else {
    piVar2 = (int *)(param_1 + 0x80);
    AfxGetFileName((char *)local_214,(char *)local_110,0x104);
    if (*piVar2 == 0) {
      pvVar4 = FUN_10012e5c((LPCSTR)local_110);
      *piVar2 = (int)pvVar4;
    }
    if (*(int *)(param_1 + 0x70) != 0) goto LAB_10012fc1;
    iVar3 = AfxLoadString(0xe000,(char *)local_314,0x100);
    if (iVar3 == 0) {
      puVar5 = (uint *)*piVar2;
    }
    else {
      puVar5 = local_314;
    }
    pvVar4 = FUN_10012e5c((LPCSTR)puVar5);
  }
  *(HGLOBAL *)(param_1 + 0x70) = pvVar4;
LAB_10012fc1:
  *(undefined4 *)(local_c + 0x10) = *(undefined4 *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x84) == 0) {
    lstrcpyA((LPSTR)local_8,".HLP");
    iVar3 = FUN_10011bf8();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      pvVar4 = (HGLOBAL)FUN_10005700(local_214);
    }
    else {
      pvVar4 = FUN_10012e5c((LPCSTR)local_214);
    }
    *(int *)(param_1 + 0x84) = (int)pvVar4;
    *local_8 = '\0';
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    lstrcatA((LPSTR)local_110,".INI");
    iVar3 = FUN_10011bf8();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      pvVar4 = (HGLOBAL)FUN_10005700(local_110);
    }
    else {
      pvVar4 = FUN_10012e5c((LPCSTR)local_110);
    }
    *(int *)(param_1 + 0x88) = (int)pvVar4;
  }
  return;
}


