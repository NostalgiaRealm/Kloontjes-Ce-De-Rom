
/* ==== FUN_10026bc5 @ 10026bc5 ==== 
 * signature: undefined __thiscall FUN_10026bc5(void * this, void * param_1)
 * body: 10026bc5-10026c32
 */

void __thiscall FUN_10026bc5(void *this,void *param_1)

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
  pcVar2 = FUN_10026ae1((int)this);
  uVar1 = local_8;
  uVar3 = EndOfLine(pcVar2,local_c,local_8);
  sVar4 = uVar3 - uVar1;
  pcVar2 = pcVar2 + local_8;
  _Size = sVar4;
  _Dst = (void *)FUN_1001bd91(param_1,sVar4);
  FID_conflict__memcpy(_Dst,pcVar2,_Size);
  FUN_1001bdd2(param_1,sVar4);
  FUN_10026b84((int)this);
  return;
}


