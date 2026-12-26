
/* ==== FUN_1001d122 @ 1001d122 ==== 
 * signature: undefined __thiscall FUN_1001d122(void * this, uint * param_1, int param_2, int param_3, uint * param_4)
 * body: 1001d122-1001d186
 */

void __thiscall FUN_1001d122(void *this,uint *param_1,int param_2,int param_3,uint *param_4)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_1001e88e();
  FUN_10012c30(puVar1 + 0x14,param_1);
  FUN_10012c30(puVar1 + 0x20,param_4);
  *(int *)(puVar1 + 0x2c) = param_3;
  *(int *)(puVar1 + 0x30) = param_2;
  iVar2 = FUN_1001d204(this);
  if (iVar2 != 0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0xc2,0,*(LPARAM *)(puVar1 + 0x20));
    FUN_1001d4df(this,*(byte **)(puVar1 + 0x14),param_2,param_3);
  }
  return;
}


