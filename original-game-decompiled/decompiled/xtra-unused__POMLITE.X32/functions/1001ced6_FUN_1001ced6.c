
/* ==== FUN_1001ced6 @ 1001ced6 ==== 
 * signature: undefined __thiscall FUN_1001ced6(void * this, void * param_1)
 * body: 1001ced6-1001cf43
 */

void __thiscall FUN_1001ced6(void *this,void *param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  size_t sVar4;
  void *_Dst;
  size_t _Size;
  uint local_c;
  uint local_8;
  
  SendMessageA(*(HWND *)((int)this + 0x1c),0xb0,(WPARAM)&local_8,(LPARAM)&local_c);
  pcVar2 = FUN_1001cdf2((int)this);
  uVar1 = local_8;
  uVar3 = EndOfLine(pcVar2,local_c,local_8);
  sVar4 = uVar3 - uVar1;
  pcVar2 = pcVar2 + local_8;
  _Size = sVar4;
  _Dst = (void *)FUN_10012dc1(param_1,sVar4);
  FID_conflict__memcpy(_Dst,pcVar2,_Size);
  FUN_10012e02(param_1,sVar4);
  FUN_1001ce95((int)this);
  return;
}


