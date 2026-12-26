
/* ==== FUN_10012b80 @ 10012b80 ==== 
 * signature: int __thiscall FUN_10012b80(void * this, undefined * param_1)
 * body: 10012b80-10012c00
 */

/* WARNING: Removing unreachable block (ram,0x10012ba9) */

int __thiscall FUN_10012b80(void *this,undefined *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if (*(int *)this == 0) {
    if (DAT_1001ce60 == (DWORD *)0x0) {
      DAT_1001ce60 = FUN_10012640(&DAT_1001ce68,1);
    }
    iVar1 = FUN_100126cf((int)DAT_1001ce60);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_1001ce60);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_10012878();
  }
  return iVar1;
}


