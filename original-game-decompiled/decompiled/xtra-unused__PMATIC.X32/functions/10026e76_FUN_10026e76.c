
/* ==== FUN_10026e76 @ 10026e76 ==== 
 * signature: undefined __thiscall FUN_10026e76(void * this, uint * param_1, uint * param_2, int param_3)
 * body: 10026e76-10026ef2
 */

void __thiscall FUN_10026e76(void *this,uint *param_1,uint *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_10028619();
  FUN_1001bc00(puVar1 + 0x14,param_1);
  FUN_1001bc00(puVar1 + 0x20,param_2);
  *(int *)(puVar1 + 0x2c) = param_3;
  *(undefined4 *)(puVar1 + 0x30) = 1;
  iVar2 = FUN_10026ef3(this);
  if (iVar2 != 0) goto LAB_10026ecc;
  iVar2 = FUN_100270f9(this,*(LPCSTR *)(puVar1 + 0x14),*(int *)(puVar1 + 0x2c));
  while (iVar2 != 0) {
LAB_10026ecc:
    SendMessageA(*(HWND *)((int)this + 0x1c),0xc2,0,*(LPARAM *)(puVar1 + 0x20));
    iVar2 = FUN_100271ce(this,*(byte **)(puVar1 + 0x14),1,param_3);
  }
  return;
}


