
/* ==== FUN_1001d1bb @ 1001d1bb ==== 
 * signature: int __thiscall FUN_1001d1bb(void * this, undefined * param_1)
 * body: 1001d1bb-1001d23b
 */

/* WARNING: Removing unreachable block (ram,0x1001d1e4) */

int __thiscall FUN_1001d1bb(void *this,undefined *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if (*(int *)this == 0) {
    if (DAT_10026b50 == (DWORD *)0x0) {
      DAT_10026b50 = FUN_1001cc7b(&DAT_10026b58,1);
    }
    iVar1 = FUN_1001cd0a((int)DAT_10026b50);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_10026b50);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_1001ceb3();
  }
  return iVar1;
}


