/* Ghidra 12.1.4 generated C-like pseudocode for BMPIMP~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 10001000-10001076
 */

undefined4 * __thiscall FUN_10001000(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001082;
  *unaff_FS_OFFSET = &local_10;
  FUN_100017f0((undefined4 *)((int)this + 0x30));
  local_8 = 0;
  FUN_10001530((void *)((int)this + 0x3c),param_1);
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x104c) = 0;
  puVar2 = this;
  for (iVar1 = 10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10001077 @ 10001077 ==== 
 * signature: undefined __stdcall FUN_10001077(void)
 * body: 10001077-10001081
 */

void FUN_10001077(void)

{
  int unaff_EBP;
  
  thunk_FUN_10001560((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x3c));
  return;
}



/* ==== FUN_10001082 @ 10001082 ==== 
 * signature: undefined __cdecl FUN_10001082(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001082-1000108b
 */

void __cdecl
FUN_10001082(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000108c @ 1000108c ==== 
 * signature: undefined __stdcall FUN_1000108c(void)
 * body: 1000108c-10001096
 */

void FUN_1000108c(void)

{
  int unaff_EBP;
  
  FUN_10001800((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x30));
  return;
}



/* ==== FUN_10001097 @ 10001097 ==== 
 * signature: undefined FUN_10001097(void)
 * body: 10001097-10001097
 */

void FUN_10001097(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001098 @ 10001098 ==== 
 * signature: undefined FUN_10001098(void)
 * body: 10001098-10001098
 */

void FUN_10001098(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10001099 @ 10001099 ==== 
 * signature: undefined FUN_10001099(void)
 * body: 10001099-10001099
 */

void FUN_10001099(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000109a @ 1000109a ==== 
 * signature: undefined FUN_1000109a(void)
 * body: 1000109a-1000109a
 */

void FUN_1000109a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000109b @ 1000109b ==== 
 * signature: undefined FUN_1000109b(void)
 * body: 1000109b-1000109b
 */

void FUN_1000109b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000109c @ 1000109c ==== 
 * signature: undefined FUN_1000109c(void)
 * body: 1000109c-1000109c
 */

void FUN_1000109c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000109d @ 1000109d ==== 
 * signature: undefined FUN_1000109d(void)
 * body: 1000109d-1000109d
 */

void FUN_1000109d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000109e @ 1000109e ==== 
 * signature: undefined FUN_1000109e(void)
 * body: 1000109e-1000109e
 */

void FUN_1000109e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000109f @ 1000109f ==== 
 * signature: undefined FUN_1000109f(void)
 * body: 1000109f-1000109f
 */

void FUN_1000109f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100010a0 @ 100010a0 ==== 
 * signature: undefined __fastcall FUN_100010a0(int param_1)
 * body: 100010a0-10001102
 */

void __fastcall FUN_100010a0(int param_1)

{
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000110e;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  pvVar1 = *(LPVOID *)(param_1 + 0x104c);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10001390((int)pvVar1);
    FUN_10007480(pvVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_10001103();
  local_8 = 0xffffffff;
  FUN_10001118();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10001103 @ 10001103 ==== 
 * signature: undefined __stdcall FUN_10001103(void)
 * body: 10001103-1000110d
 */

void FUN_10001103(void)

{
  int unaff_EBP;
  
  thunk_FUN_10001560((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x3c));
  return;
}



/* ==== FUN_1000110e @ 1000110e ==== 
 * signature: undefined __cdecl FUN_1000110e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000110e-10001117
 */

void __cdecl
FUN_1000110e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001118 @ 10001118 ==== 
 * signature: undefined __stdcall FUN_10001118(void)
 * body: 10001118-10001122
 */

void FUN_10001118(void)

{
  int unaff_EBP;
  
  FUN_10001800((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x30));
  return;
}



/* ==== FUN_10001130 @ 10001130 ==== 
 * signature: undefined4 __thiscall FUN_10001130(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
 * body: 10001130-100011ca
 */

undefined4 __thiscall
FUN_10001130(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            int param_5)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100011cb;
  *unaff_FS_OFFSET = &local_10;
  this_00 = (void *)FUN_10007490(0x838);
  local_8 = 0;
  puVar1 = (undefined4 *)0x0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_10001310(this_00,param_1,param_2 + 3U & 0xfffffffc,param_2,param_3,param_4,param_5,
                          8);
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 0x104c) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x80040002;
  }
  else {
    uVar2 = FUN_100032b0(this,*(int **)this,puVar1);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ==== FUN_100011cb @ 100011cb ==== 
 * signature: undefined __cdecl FUN_100011cb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100011cb-100011d4
 */

void __cdecl
FUN_100011cb(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100011d5 @ 100011d5 ==== 
 * signature: undefined __stdcall FUN_100011d5(void)
 * body: 100011d5-100011e1
 */

void FUN_100011d5(void)

{
  int unaff_EBP;
  
  FUN_10007480(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100011e2 @ 100011e2 ==== 
 * signature: undefined FUN_100011e2(void)
 * body: 100011e2-100011e2
 */

void FUN_100011e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e3 @ 100011e3 ==== 
 * signature: undefined FUN_100011e3(void)
 * body: 100011e3-100011e3
 */

void FUN_100011e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e4 @ 100011e4 ==== 
 * signature: undefined FUN_100011e4(void)
 * body: 100011e4-100011e4
 */

void FUN_100011e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e5 @ 100011e5 ==== 
 * signature: undefined FUN_100011e5(void)
 * body: 100011e5-100011e5
 */

void FUN_100011e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e6 @ 100011e6 ==== 
 * signature: undefined FUN_100011e6(void)
 * body: 100011e6-100011e6
 */

void FUN_100011e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e7 @ 100011e7 ==== 
 * signature: undefined FUN_100011e7(void)
 * body: 100011e7-100011e7
 */

void FUN_100011e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e8 @ 100011e8 ==== 
 * signature: undefined FUN_100011e8(void)
 * body: 100011e8-100011e8
 */

void FUN_100011e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011e9 @ 100011e9 ==== 
 * signature: undefined FUN_100011e9(void)
 * body: 100011e9-100011e9
 */

void FUN_100011e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ea @ 100011ea ==== 
 * signature: undefined FUN_100011ea(void)
 * body: 100011ea-100011ea
 */

void FUN_100011ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011eb @ 100011eb ==== 
 * signature: undefined FUN_100011eb(void)
 * body: 100011eb-100011eb
 */

void FUN_100011eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ec @ 100011ec ==== 
 * signature: undefined FUN_100011ec(void)
 * body: 100011ec-100011ec
 */

void FUN_100011ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ed @ 100011ed ==== 
 * signature: undefined FUN_100011ed(void)
 * body: 100011ed-100011ed
 */

void FUN_100011ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ee @ 100011ee ==== 
 * signature: undefined FUN_100011ee(void)
 * body: 100011ee-100011ee
 */

void FUN_100011ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011ef @ 100011ef ==== 
 * signature: undefined FUN_100011ef(void)
 * body: 100011ef-100011ef
 */

void FUN_100011ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100011f0 @ 100011f0 ==== 
 * signature: undefined4 __thiscall FUN_100011f0(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
 * body: 100011f0-10001290
 */

undefined4 __thiscall
FUN_100011f0(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            int param_5)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001291;
  *unaff_FS_OFFSET = &local_10;
  this_00 = (void *)FUN_10007490(0x838);
  local_8 = 0;
  puVar1 = (undefined4 *)0x0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_10001310(this_00,param_1,(param_2 + 1U >> 1) + 3 & 0xfffffffc,param_2,param_3,
                          param_4,param_5,4);
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 0x104c) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x80040002;
  }
  else {
    uVar2 = FUN_10003470(this,*(int **)this,puVar1);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ==== FUN_10001291 @ 10001291 ==== 
 * signature: undefined __cdecl FUN_10001291(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10001291-1000129a
 */

void __cdecl
FUN_10001291(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000129b @ 1000129b ==== 
 * signature: undefined __stdcall FUN_1000129b(void)
 * body: 1000129b-100012a7
 */

void FUN_1000129b(void)

{
  int unaff_EBP;
  
  FUN_10007480(*(LPVOID *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100012a8 @ 100012a8 ==== 
 * signature: undefined FUN_100012a8(void)
 * body: 100012a8-100012a8
 */

void FUN_100012a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012a9 @ 100012a9 ==== 
 * signature: undefined FUN_100012a9(void)
 * body: 100012a9-100012a9
 */

void FUN_100012a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012aa @ 100012aa ==== 
 * signature: undefined FUN_100012aa(void)
 * body: 100012aa-100012aa
 */

void FUN_100012aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ab @ 100012ab ==== 
 * signature: undefined FUN_100012ab(void)
 * body: 100012ab-100012ab
 */

void FUN_100012ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ac @ 100012ac ==== 
 * signature: undefined FUN_100012ac(void)
 * body: 100012ac-100012ac
 */

void FUN_100012ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ad @ 100012ad ==== 
 * signature: undefined FUN_100012ad(void)
 * body: 100012ad-100012ad
 */

void FUN_100012ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012ae @ 100012ae ==== 
 * signature: undefined FUN_100012ae(void)
 * body: 100012ae-100012ae
 */

void FUN_100012ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012af @ 100012af ==== 
 * signature: undefined FUN_100012af(void)
 * body: 100012af-100012af
 */

void FUN_100012af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100012b0 @ 100012b0 ==== 
 * signature: undefined __fastcall FUN_100012b0(void * param_1)
 * body: 100012b0-100012c4
 */

void __fastcall FUN_100012b0(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  FUN_10001900(param_1,(void *)((int)param_1 + 0x30),(undefined4 *)((int)param_1 + 0x3c));
  return;
}



/* ==== FUN_100012d0 @ 100012d0 ==== 
 * signature: undefined __thiscall FUN_100012d0(void * this, undefined4 * param_1, uint param_2)
 * body: 100012d0-100012f8
 */

void __thiscall FUN_100012d0(void *this,undefined4 *param_1,uint param_2)

{
  FUN_10001810((void *)((int)this + 0x30),param_1,param_2);
  FUN_10001900(this,(void *)((int)this + 0x30),(undefined4 *)((int)this + 0x3c));
  return;
}



/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: undefined4 __thiscall FUN_10001300(void * this, undefined4 * param_1)
 * body: 10001300-1000130d
 */

undefined4 __thiscall FUN_10001300(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x18);
  return 0;
}



/* ==== FUN_10001310 @ 10001310 ==== 
 * signature: undefined4 * __thiscall FUN_10001310(void * this, undefined4 param_1, SIZE_T param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6, undefined4 param_7)
 * body: 10001310-10001380
 */

undefined4 * __thiscall
FUN_10001310(void *this,undefined4 param_1,SIZE_T param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0x14) = param_4;
  puVar3 = (undefined4 *)((int)this + 0x1c);
  for (iVar2 = 0x205; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_5;
    param_5 = param_5 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x830) = param_7;
  *(int *)((int)this + 0x834) = param_6;
  if (param_6 == 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x14) + -1;
  }
  uVar1 = FUN_10007490(param_2);
  *(undefined4 *)((int)this + 4) = uVar1;
  *(SIZE_T *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}



/* ==== FUN_10001390 @ 10001390 ==== 
 * signature: undefined __fastcall FUN_10001390(int param_1)
 * body: 10001390-100013a0
 */

void __fastcall FUN_10001390(int param_1)

{
  if (*(LPVOID *)(param_1 + 4) != (LPVOID)0x0) {
    FUN_10007480(*(LPVOID *)(param_1 + 4));
  }
  return;
}



/* ==== FUN_100013b0 @ 100013b0 ==== 
 * signature: undefined4 __thiscall FUN_100013b0(void * this, undefined1 param_1)
 * body: 100013b0-100013d8
 */

undefined4 __thiscall FUN_100013b0(void *this,undefined1 param_1)

{
  if ((*(int *)((int)this + 4) != 0) && (*(uint *)((int)this + 0xc) < *(uint *)((int)this + 8))) {
    *(undefined1 *)(*(uint *)((int)this + 0xc) + *(int *)((int)this + 4)) = param_1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_100013e0 @ 100013e0 ==== 
 * signature: undefined4 __thiscall FUN_100013e0(void * this, undefined1 * param_1)
 * body: 100013e0-10001404
 */

undefined4 __thiscall FUN_100013e0(void *this,undefined1 *param_1)

{
  if ((*(int *)((int)this + 4) != 0) && (*(uint *)((int)this + 0xc) < *(uint *)((int)this + 8))) {
    *param_1 = *(undefined1 *)(*(uint *)((int)this + 0xc) + *(int *)((int)this + 4));
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_10001410 @ 10001410 ==== 
 * signature: undefined4 __thiscall FUN_10001410(void * this, int param_1)
 * body: 10001410-10001439
 */

undefined4 __thiscall FUN_10001410(void *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    return 0x80040001;
  }
  uVar1 = param_1 + *(int *)((int)this + 0xc);
  if (uVar1 < *(uint *)((int)this + 8)) {
    *(uint *)((int)this + 0xc) = uVar1;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_10001440 @ 10001440 ==== 
 * signature: undefined4 __fastcall FUN_10001440(undefined4 * param_1)
 * body: 10001440-10001526
 */

undefined4 __fastcall FUN_10001440(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  if (param_1[1] == 0) {
    return 0x80040001;
  }
  if (param_1[3] == 0) {
    return 0;
  }
  uVar2 = param_1[6];
  if (((int)uVar2 < 0) || ((uint)param_1[5] <= uVar2)) {
    return 0;
  }
  piVar1 = param_1 + 7;
  param_1[3] = 0;
  if (*piVar1 != 2) {
    iVar3 = param_1[4];
    puVar5 = (undefined1 *)FUN_10007490(iVar3 * 3);
    if (puVar5 == (undefined1 *)0x0) {
      return 0x80040002;
    }
    if (param_1[0x20c] == 8) {
      FUN_10005340(puVar5,(byte *)param_1[1],param_1[4],(int)piVar1);
    }
    else {
      FUN_10005390(puVar5,(byte *)param_1[1],param_1[4],(int)piVar1);
    }
    uVar4 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1[6],puVar5,iVar3 * 3);
    if (param_1[0x20d] == 0) {
      param_1[6] = param_1[6] + 1;
    }
    else {
      param_1[6] = param_1[6] + -1;
    }
    FUN_10007480(puVar5);
    return uVar4;
  }
  uVar4 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,uVar2,param_1[1],param_1[2]);
  if (param_1[0x20d] == 0) {
    param_1[6] = param_1[6] + 1;
    return uVar4;
  }
  param_1[6] = param_1[6] + -1;
  return uVar4;
}



/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined4 * __thiscall FUN_10001530(void * this, undefined4 param_1)
 * body: 10001530-1000154e
 */

undefined4 * __thiscall FUN_10001530(void *this,undefined4 param_1)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x1004) = 0;
  *(undefined4 *)((int)this + 0x1008) = 0;
  *(undefined4 *)((int)this + 0x100c) = 0;
  return this;
}



/* ==== thunk_FUN_10001560 @ 10001550 ==== 
 * signature: int __fastcall thunk_FUN_10001560(undefined4 * param_1)
 * body: 10001550-10001554
 * thunk to: FUN_10001560
 */

int __fastcall thunk_FUN_10001560(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_4 [4];
  
  puVar3 = param_1 + 1;
  iVar2 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,puVar3,param_1[0x401],auStack_4);
  if ((iVar2 == 0) && ((undefined4 *)param_1[0x401] != puVar3)) {
    iVar2 = -0x7ffbffff;
  }
  param_1[0x402] = 0;
  iVar1 = param_1[0x401];
  param_1[0x401] = 0;
  param_1[0x403] = param_1[0x403] + iVar1;
  return iVar2;
}



/* ==== FUN_10001560 @ 10001560 ==== 
 * signature: int __fastcall FUN_10001560(undefined4 * param_1)
 * body: 10001560-100015b7
 */

int __fastcall FUN_10001560(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = param_1 + 1;
  iVar2 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,puVar3,param_1[0x401],local_4);
  if ((iVar2 == 0) && ((undefined4 *)param_1[0x401] != puVar3)) {
    iVar2 = -0x7ffbffff;
  }
  param_1[0x402] = 0;
  iVar1 = param_1[0x401];
  param_1[0x401] = 0;
  param_1[0x403] = param_1[0x403] + iVar1;
  return iVar2;
}



/* ==== FUN_100015c0 @ 100015c0 ==== 
 * signature: undefined4 __thiscall FUN_100015c0(void * this, undefined1 param_1)
 * body: 100015c0-100015fc
 */

undefined4 __thiscall FUN_100015c0(void *this,undefined1 param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0x1008) == 0x1000) {
    return 0x80040001;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1008) + 4 + (int)this) = param_1;
  uVar1 = *(int *)((int)this + 0x1008) + 1;
  *(uint *)((int)this + 0x1008) = uVar1;
  if (*(uint *)((int)this + 0x1004) < uVar1) {
    *(uint *)((int)this + 0x1004) = uVar1;
  }
  return 0;
}



/* ==== FUN_10001600 @ 10001600 ==== 
 * signature: undefined4 __thiscall FUN_10001600(void * this, undefined1 * param_1)
 * body: 10001600-10001614
 */

undefined4 __thiscall FUN_10001600(void *this,undefined1 *param_1)

{
  *param_1 = *(undefined1 *)(*(int *)((int)this + 0x1008) + 4 + (int)this);
  return 0;
}



/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: undefined4 __thiscall FUN_10001620(void * this, uint param_1)
 * body: 10001620-10001650
 */

undefined4 __thiscall FUN_10001620(void *this,uint param_1)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar2 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar2) {
    return 0x80040001;
  }
  pcVar1 = (char *)(uVar2 + 4 + (int)this);
  *pcVar1 = *pcVar1 + '\x01';
  return 0;
}



/* ==== FUN_10001660 @ 10001660 ==== 
 * signature: undefined4 __thiscall FUN_10001660(void * this, uint param_1)
 * body: 10001660-10001690
 */

undefined4 __thiscall FUN_10001660(void *this,uint param_1)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar2 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar2) {
    return 0x80040001;
  }
  pcVar1 = (char *)(uVar2 + 4 + (int)this);
  *pcVar1 = *pcVar1 + -1;
  return 0;
}



/* ==== FUN_100016a0 @ 100016a0 ==== 
 * signature: undefined4 __thiscall FUN_100016a0(void * this, uint param_1, char param_2)
 * body: 100016a0-100016d4
 */

undefined4 __thiscall FUN_100016a0(void *this,uint param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar2 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar2) {
    return 0x80040001;
  }
  pcVar1 = (char *)(uVar2 + 4 + (int)this);
  *pcVar1 = *pcVar1 + param_2;
  return 0;
}



/* ==== FUN_100016e0 @ 100016e0 ==== 
 * signature: undefined4 __thiscall FUN_100016e0(void * this, uint param_1, char param_2)
 * body: 100016e0-10001714
 */

undefined4 __thiscall FUN_100016e0(void *this,uint param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar2 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar2) {
    return 0x80040001;
  }
  pcVar1 = (char *)(uVar2 + 4 + (int)this);
  *pcVar1 = *pcVar1 - param_2;
  return 0;
}



/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __thiscall FUN_10001720(void * this, uint param_1, undefined1 * param_2)
 * body: 10001720-10001756
 */

undefined4 __thiscall FUN_10001720(void *this,uint param_1,undefined1 *param_2)

{
  uint uVar1;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar1 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar1) {
    return 0x80040001;
  }
  *param_2 = *(undefined1 *)(uVar1 + 4 + (int)this);
  return 0;
}



/* ==== FUN_10001760 @ 10001760 ==== 
 * signature: undefined4 __thiscall FUN_10001760(void * this, int * param_1)
 * body: 10001760-10001776
 */

undefined4 __thiscall FUN_10001760(void *this,int *param_1)

{
  *param_1 = *(int *)((int)this + 0x1008) + *(int *)((int)this + 0x100c);
  return 0;
}



/* ==== FUN_10001780 @ 10001780 ==== 
 * signature: undefined4 __thiscall FUN_10001780(void * this, uint param_1)
 * body: 10001780-100017b2
 */

undefined4 __thiscall FUN_10001780(void *this,uint param_1)

{
  uint uVar1;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar1 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar1) {
    return 0x80040001;
  }
  *(uint *)((int)this + 0x1008) = uVar1;
  return 0;
}



/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __thiscall FUN_100017c0(void * this, int param_1)
 * body: 100017c0-100017ea
 */

void __thiscall FUN_100017c0(void *this,int param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_10001760(this,&local_4);
  if (iVar1 == 0) {
    FUN_10001780(this,local_4 + param_1);
  }
  return;
}



/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: undefined4 * __fastcall FUN_100017f0(undefined4 * param_1)
 * body: 100017f0-100017fc
 */

undefined4 * __fastcall FUN_100017f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: undefined __fastcall FUN_10001800(undefined4 * param_1)
 * body: 10001800-1000180f
 */

void __fastcall FUN_10001800(undefined4 *param_1)

{
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_10007480((LPVOID)*param_1);
  }
  return;
}



/* ==== FUN_10001810 @ 10001810 ==== 
 * signature: undefined __thiscall FUN_10001810(void * this, undefined4 * param_1, uint param_2)
 * body: 10001810-1000189a
 */

void __thiscall FUN_10001810(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = 0;
  if (*(int *)this != 0) {
    uVar3 = *(int *)((int)this + 4) - *(int *)((int)this + 8);
  }
  puVar1 = (undefined4 *)FUN_10007490(param_2 + uVar3);
  if (uVar3 != 0) {
    puVar4 = *(undefined4 **)this;
    puVar5 = puVar1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  puVar4 = (undefined4 *)((int)puVar1 + uVar3);
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  FUN_10007480(*(LPVOID *)this);
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 8) = 0;
  *(uint *)((int)this + 4) = param_2 + uVar3;
  return;
}



/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: undefined4 __thiscall FUN_100018a0(void * this, undefined1 * param_1)
 * body: 100018a0-100018c2
 */

undefined4 __thiscall FUN_100018a0(void *this,undefined1 *param_1)

{
  if (*(uint *)((int)this + 4) <= *(uint *)((int)this + 8)) {
    return 0xffffffff;
  }
  *param_1 = *(undefined1 *)(*(int *)this + *(uint *)((int)this + 8));
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return 0;
}



/* ==== FUN_100018d0 @ 100018d0 ==== 
 * signature: undefined4 __thiscall FUN_100018d0(void * this, uint param_1)
 * body: 100018d0-100018f4
 */

undefined4 __thiscall FUN_100018d0(void *this,uint param_1)

{
  if ((uint)(*(int *)((int)this + 4) - *(int *)((int)this + 8)) < param_1) {
    return 0xffffffff;
  }
  *(uint *)((int)this + 8) = param_1 + *(int *)((int)this + 8);
  return 0;
}



/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: int __thiscall FUN_10001900(void * this, void * param_1, undefined4 * param_2)
 * body: 10001900-1000324f
 */

int __thiscall FUN_10001900(void *this,void *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  uint *puVar7;
  short *psVar8;
  int *piVar9;
  byte *pbVar10;
  undefined1 local_32;
  byte bStack_31;
  void *pvStack_30;
  uint *local_2c;
  uint *local_28;
  ushort *local_24;
  ushort *local_20;
  int local_1c;
  byte *local_18;
  byte *local_14;
  byte local_10 [4];
  byte local_c [4];
  byte local_8 [4];
  int local_4;
  
  local_18 = (byte *)0x0;
  switch(*(undefined4 *)((int)this + 0x2c)) {
  case 1:
    goto switchD_10001919_caseD_1;
  case 2:
    goto switchD_10001919_caseD_2;
  case 3:
    goto switchD_10001919_caseD_3;
  case 4:
    goto switchD_10001919_caseD_4;
  case 5:
    goto switchD_10001919_caseD_5;
  case 6:
    goto switchD_10001919_caseD_6;
  case 7:
    goto switchD_10001919_caseD_7;
  case 8:
    goto switchD_10001919_caseD_8;
  case 9:
switchD_10001919_caseD_9:
    local_2c = (uint *)((int)this + 0x1056);
    pvStack_30 = this;
    iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
    if (iVar5 != 0) {
      return 0;
    }
    this = pvStack_30;
    if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_2c)) {
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
    }
    else {
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
    }
switchD_10002595_default:
    do {
      local_20 = (ushort *)((int)this + 0x1070);
      pvStack_30 = this;
      switch(*local_20) {
      case 0:
        goto switchD_10002595_caseD_0;
      case 1:
        *(undefined2 *)((int)this + 0x105a) = *(undefined2 *)((int)this + 0x1052);
        *(undefined2 *)((int)this + 0x105c) = *(undefined2 *)((int)this + 0x1054);
        do {
          local_18 = local_18 + 1;
          *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 2;
          local_2c = (uint *)((int)this + 0x1052);
          sVar3 = *(short *)((int)this + 0x106e) + -2;
          *(short *)((int)this + 0x106e) = sVar3;
          if (sVar3 < 1) {
            *(ushort *)local_2c = 0;
            *(short *)((int)this + 0x1054) = *(short *)((int)this + 0x1054) + 1;
            sVar3 = *(short *)((int)this + 0x1050) + -1;
            *(short *)((int)this + 0x1050) = sVar3;
            if (sVar3 == 0) goto LAB_1000315a;
            *(undefined4 *)((int)this + 0x2c) = 10;
switchD_10001919_caseD_a:
            local_2c = (uint *)((int)this + 0x106a);
            pvStack_30 = this;
            iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_2c);
            if (iVar5 != 0) {
              return 0;
            }
            local_18 = local_18 + (ushort)*local_2c;
            *(undefined2 *)((int)pvStack_30 + 0x106e) = *(undefined2 *)((int)pvStack_30 + 0x1068);
            this = pvStack_30;
          }
          *(undefined4 *)((int)this + 0x2c) = 0xb;
switchD_10001919_caseD_b:
          local_2c = (uint *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
          if (iVar5 != 0) {
            return 0;
          }
          this = pvStack_30;
        } while (*local_18 == (byte)*local_2c);
        local_14 = (byte *)((int)pvStack_30 + 0x1060);
        *(short *)local_14 =
             *(short *)((int)pvStack_30 + 0x1054) - *(short *)((int)pvStack_30 + 0x105c);
        local_20 = (ushort *)((int)pvStack_30 + 0x105e);
        local_2c = (uint *)((int)pvStack_30 + 0x1052);
        uVar6 = *(short *)((int)pvStack_30 + 0x1052) - *(short *)((int)pvStack_30 + 0x105a);
        *local_20 = uVar6;
        if ((short)uVar6 < 0) {
          FUN_100015c0(param_2,0);
          FUN_100015c0(param_2,0);
          local_1c = FUN_10001560(param_2);
          if (local_1c != 0) {
            return local_1c;
          }
          FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
          uVar2 = *local_2c;
          sVar3 = *(short *)local_14;
          *local_20 = (ushort)uVar2;
          *(short *)local_14 = sVar3 + -1;
          if (((short)(sVar3 + -1) == 0) && ((ushort)uVar2 == 0)) {
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
            this = pvStack_30;
            break;
          }
        }
        local_2c = (uint *)((int)pvStack_30 + 0x1062);
        local_24 = (ushort *)((int)pvStack_30 + 0x1063);
        do {
          uVar6 = *local_20;
          if (0xfe < (short)uVar6) {
            uVar6 = 0xff;
          }
          *(byte *)local_2c = (byte)uVar6;
          sVar3 = *(short *)local_14;
          if (0xfe < sVar3) {
            sVar3 = 0xff;
          }
          *(byte *)local_24 = (byte)sVar3;
          FUN_100015c0(param_2,0);
          FUN_100015c0(param_2,2);
          FUN_100015c0(param_2,(byte)*local_2c);
          FUN_100015c0(param_2,(byte)*local_24);
          uVar6 = *local_20 - (ushort)(byte)*local_2c;
          *local_20 = uVar6;
          sVar3 = *(short *)local_14 - (ushort)(byte)*local_24;
          *(short *)local_14 = sVar3;
        } while ((uVar6 != 0) || (sVar3 != 0));
        *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
        this = pvStack_30;
        break;
      case 2:
        local_24 = (ushort *)((int)this + 0x1057);
        *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 2;
        local_18 = local_18 + 1;
        *(byte *)local_24 = *(byte *)((int)this + 0x1056);
        sVar3 = *(short *)((int)this + 0x106e) + -2;
        *(short *)((int)this + 0x106e) = sVar3;
        if (0 < sVar3) {
          *(undefined4 *)((int)this + 0x2c) = 0xc;
switchD_10001919_caseD_c:
          local_14 = (byte *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,local_14);
          if (iVar5 != 0) {
            return 0;
          }
          if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == *local_14)) {
            FUN_100015c0(param_2,2);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
            this = pvStack_30;
            break;
          }
          bVar1 = *local_14;
          local_24 = (ushort *)CONCAT31(local_24._1_3_,bVar1);
          local_2c = (uint *)((int)pvStack_30 + 0x1057);
          if (*(byte *)local_2c != bVar1) {
            *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 2;
            local_20 = (ushort *)((int)pvStack_30 + 0x106e);
            local_18 = local_18 + 1;
            uVar6 = *local_20;
            *local_20 = uVar6 - 2;
            if ((short)(uVar6 - 2) < 1) {
              FUN_100015c0(param_2,2);
              FUN_100015c0(param_2,(byte)*local_2c);
              FUN_100015c0(param_2,(-1 < (short)*local_20) + '\x01');
              FUN_100015c0(param_2,*local_14);
              *(undefined2 *)((int)pvStack_30 + 0x1070) = 3;
              this = pvStack_30;
              break;
            }
            *(undefined4 *)((int)pvStack_30 + 0x2c) = 0xd;
            *(byte *)((int)pvStack_30 + 0x1058) = bVar1;
            this = pvStack_30;
switchD_10001919_caseD_d:
            local_24 = (ushort *)((int)this + 0x1056);
            pvStack_30 = this;
            iVar5 = FUN_100018a0(param_1,(undefined1 *)local_24);
            if (iVar5 != 0) {
              return 0;
            }
            if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_24)) {
              FUN_100015c0(param_2,2);
              FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
              FUN_100015c0(param_2,2);
              FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1058));
              *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
              this = pvStack_30;
              break;
            }
            local_2c = (uint *)((int)pvStack_30 + 0x1058);
            if ((byte)*local_24 != *(byte *)local_2c) {
              FUN_100015c0(param_2,0);
              psVar8 = (short *)((int)pvStack_30 + 0x106e);
              FUN_100015c0(param_2,(-1 < *(short *)((int)pvStack_30 + 0x106e) + -2) + '\x05');
              FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
              FUN_100015c0(param_2,(byte)*local_2c);
              FUN_100015c0(param_2,(byte)*local_24);
              if (*psVar8 == 2 || *psVar8 + -2 < 0) {
                local_18 = local_18 + 1;
                FUN_10001760(param_2,(int *)local_10);
                this = pvStack_30;
                if ((local_10[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 3;
              }
              else {
                piVar9 = (int *)((int)pvStack_30 + 0x1078);
                FUN_10001760(param_2,piVar9);
                *piVar9 = *piVar9 + -4;
                this = pvStack_30;
                while( true ) {
                  local_18 = local_18 + 1;
                  *(undefined1 *)((int)this + 0x1057) = *(undefined1 *)((int)this + 0x1056);
                  sVar3 = *(short *)((int)this + 0x106e) + -2;
                  *(short *)((int)this + 0x106e) = sVar3;
                  *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 2;
                  if (sVar3 < 1) break;
                  *(undefined4 *)((int)this + 0x2c) = 0xe;
switchD_10001919_caseD_e:
                  local_2c = (uint *)((int)this + 0x1056);
                  pvStack_30 = this;
                  iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
                  if (iVar5 != 0) {
                    return 0;
                  }
                  if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') &&
                     (*local_18 == (byte)*local_2c)) {
                    FUN_10001760(param_2,(int *)local_8);
                    this = pvStack_30;
                    if ((local_8[0] & 1) != 0) {
                      FUN_100015c0(param_2,0);
                      this = pvStack_30;
                    }
                    *(undefined2 *)((int)this + 0x1070) = 1;
                    goto switchD_10002595_default;
                  }
                  bVar1 = (byte)*local_2c;
                  local_2c = (uint *)CONCAT31(local_2c._1_3_,bVar1);
                  if (*(byte *)((int)pvStack_30 + 0x1057) == bVar1) {
                    local_2c = (uint *)((int)pvStack_30 + 0x1078);
                    FUN_100016e0(param_2,*local_2c,'\x02');
                    FUN_100017c0(param_2,-1);
                    FUN_10001720(param_2,*local_2c,&bStack_31);
                    if (bStack_31 < 5) {
                      FUN_10001780(param_2,*local_2c - 1);
                      FUN_100017c0(param_2,2);
                      FUN_10001600(param_2,&local_32);
                      FUN_100017c0(param_2,-2);
                      FUN_100015c0(param_2,2);
                      FUN_100015c0(param_2,local_32);
                      FUN_100015c0(param_2,2);
                      FUN_100017c0(param_2,1);
                    }
                    else {
                      FUN_10001760(param_2,(int *)&local_28);
                      if (((uint)local_28 & 1) != 0) {
                        FUN_100015c0(param_2,0);
                      }
                    }
                    goto LAB_10002ea0;
                  }
                  local_24 = (ushort *)
                             CONCAT31(local_24._1_3_,
                                      (1 < *(short *)((int)pvStack_30 + 0x106e)) + '\x01');
                  FUN_100015c0(param_2,bVar1);
                  local_2c = (uint *)((int)pvStack_30 + 0x1078);
                  FUN_10001720(param_2,*local_2c,&bStack_31);
                  this = pvStack_30;
                  if ((byte)((char)local_24 + bStack_31) == '\0') {
                    *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
                    goto switchD_10002595_default;
                  }
                  if ((char)local_24 != '\x01') {
                    FUN_100016a0(param_2,*local_2c,(char)local_24);
                    this = pvStack_30;
                  }
                }
                pvStack_30 = this;
                FUN_100016a0(param_2,*(uint *)((int)this + 0x1078),
                             ((byte)sVar3 ^ (byte)(sVar3 >> 7)) - (char)(sVar3 >> 7));
                FUN_10001760(param_2,(int *)local_c);
                this = pvStack_30;
                if ((local_c[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 3;
              }
              break;
            }
            FUN_100015c0(param_2,2);
            pbVar10 = (byte *)((int)pvStack_30 + 0x1057);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            *pbVar10 = (byte)*local_2c;
          }
LAB_10002ea0:
          iVar5 = *(short *)((int)pvStack_30 + 0x106e) + -2;
          if (iVar5 < 1) {
            local_18 = local_18 + 1;
            FUN_100015c0(param_2,(-1 < iVar5) + '\x03');
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 3;
            this = pvStack_30;
          }
          else {
            *(undefined2 *)((int)pvStack_30 + 0x1072) = 2;
LAB_10002efa:
            local_20 = (ushort *)((int)pvStack_30 + 0x1072);
            *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 2;
            uVar4 = *local_20 + 2;
            local_18 = local_18 + 1;
            local_2c = (uint *)CONCAT22(local_2c._2_2_,uVar4);
            *local_20 = uVar4;
            uVar6 = *(ushort *)((int)pvStack_30 + 0x106e) - 2;
            *(ushort *)((int)pvStack_30 + 0x106e) = uVar6;
            this = pvStack_30;
            if ((short)uVar6 < 1) {
              uVar4 = ((uVar6 ^ (short)uVar6 >> 0xf) - ((short)uVar6 >> 0xf)) + uVar4;
              *local_20 = uVar4;
              if (uVar4 != 0) {
                local_24 = (ushort *)((int)pvStack_30 + 0x1064);
                local_2c = (uint *)((int)pvStack_30 + 0x1057);
                do {
                  uVar6 = *local_20;
                  if (0xfe < uVar6) {
                    uVar6 = 0xff;
                  }
                  *(byte *)local_24 = (byte)uVar6;
                  FUN_100015c0(param_2,(byte)uVar6);
                  FUN_100015c0(param_2,(byte)*local_2c);
                  uVar6 = *local_20 - (ushort)(byte)*local_24;
                  *local_20 = uVar6;
                  this = pvStack_30;
                } while (uVar6 != 0);
              }
              *(undefined2 *)((int)this + 0x1070) = 3;
            }
            else {
              *(undefined4 *)((int)pvStack_30 + 0x2c) = 0xf;
switchD_10001919_caseD_f:
              local_2c = (uint *)((int)this + 0x1056);
              pvStack_30 = this;
              iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
              if (iVar5 != 0) {
                return 0;
              }
              this = pvStack_30;
              if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_2c)) {
                if (*(byte *)((int)pvStack_30 + 0x1057) != (byte)*local_2c) goto code_r0x100030c3;
                goto LAB_10002efa;
              }
              local_20 = (ushort *)((int)pvStack_30 + 0x1072);
              if (*local_20 != 0) {
                local_24 = (ushort *)((int)pvStack_30 + 0x1064);
                local_2c = (uint *)((int)pvStack_30 + 0x1057);
                do {
                  uVar6 = *local_20;
                  if (0xfe < uVar6) {
                    uVar6 = 0xff;
                  }
                  *(byte *)local_24 = (byte)uVar6;
                  FUN_100015c0(param_2,(byte)uVar6);
                  FUN_100015c0(param_2,(byte)*local_2c);
                  uVar6 = *local_20 - (ushort)(byte)*local_24;
                  *local_20 = uVar6;
                  this = pvStack_30;
                } while (uVar6 != 0);
              }
              *(undefined2 *)((int)this + 0x1070) = 1;
            }
          }
          break;
        }
        FUN_100015c0(param_2,(-1 < sVar3) + '\x01');
        FUN_100015c0(param_2,(byte)*local_24);
        *local_20 = 3;
        this = pvStack_30;
        break;
      case 3:
        sVar3 = *(short *)((int)this + 0x1050) + -1;
        *(short *)((int)this + 0x1050) = sVar3;
        if (sVar3 == 0) goto LAB_1000315a;
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,0);
        local_1c = FUN_10001560(param_2);
        if (local_1c != 0) {
          return local_1c;
        }
        FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
        *(undefined2 *)((int)pvStack_30 + 0x1052) = 0;
        *(undefined4 *)((int)pvStack_30 + 0x2c) = 0x10;
        *(short *)((int)pvStack_30 + 0x1054) = *(short *)((int)pvStack_30 + 0x1054) + 1;
        this = pvStack_30;
switchD_10001919_caseD_10:
        local_2c = (uint *)((int)this + 0x106a);
        pvStack_30 = this;
        iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_2c);
        if (iVar5 != 0) {
          return 0;
        }
        uVar2 = *local_2c;
        *(undefined2 *)((int)pvStack_30 + 0x1070) = 0;
        local_18 = local_18 + (ushort)uVar2;
        this = pvStack_30;
      }
    } while( true );
  case 10:
    goto switchD_10001919_caseD_a;
  case 0xb:
    goto switchD_10001919_caseD_b;
  case 0xc:
    goto switchD_10001919_caseD_c;
  case 0xd:
    goto switchD_10001919_caseD_d;
  case 0xe:
    goto switchD_10001919_caseD_e;
  case 0xf:
    goto switchD_10001919_caseD_f;
  case 0x10:
    goto switchD_10001919_caseD_10;
  default:
    if ((((*(int *)((int)this + 4) == 0x28) &&
         ((((iVar5 = *(int *)((int)this + 0x14), iVar5 == 0 || (iVar5 == 1)) || (iVar5 == 2)) &&
          ((uVar2 = *(uint *)((int)this + 8), (int)uVar2 < 0x10000 && (0 < (int)uVar2)))))) &&
        (iVar5 = *(int *)((int)this + 0xc), iVar5 < 0x10000)) &&
       ((0 < iVar5 && ((sVar3 = *(short *)((int)this + 0x12), sVar3 == 8 || (sVar3 == 4)))))) {
      *(short *)((int)this + 0x1050) = (short)iVar5;
      *(short *)((int)this + 0x106c) = sVar3;
      *(short *)((int)this + 0x1068) = (short)uVar2;
      if (sVar3 == 8) {
        *(short *)((int)this + 0x1066) = (short)uVar2;
      }
      else {
        *(short *)((int)this + 0x1066) = (short)(((uVar2 & 0xffff) + 1) / 2);
      }
      *(ushort *)((int)this + 0x106a) = -*(short *)((int)this + 0x1066) & 3;
      *(undefined1 *)((int)this + 0x107c) = 0;
      *(undefined2 *)((int)this + 0x1070) = 0;
      *(undefined4 *)((int)this + 0x1074) = 0;
      *(undefined2 *)((int)this + 0x1054) = 0;
      *(undefined2 *)((int)this + 0x1052) = 0;
      if (sVar3 != 4) goto switchD_10001a54_default;
      goto switchD_10002595_default;
    }
    return -0x7ffbffff;
  }
code_r0x100030c3:
  local_20 = (ushort *)((int)pvStack_30 + 0x1072);
  if (*local_20 != 0) {
    local_24 = (ushort *)((int)pvStack_30 + 0x1064);
    local_2c = (uint *)((int)pvStack_30 + 0x1057);
    do {
      uVar6 = *local_20;
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      *(byte *)local_24 = (byte)uVar6;
      FUN_100015c0(param_2,(byte)uVar6);
      FUN_100015c0(param_2,(byte)*local_2c);
      uVar6 = *local_20 - (ushort)(byte)*local_24;
      *local_20 = uVar6;
      this = pvStack_30;
    } while (uVar6 != 0);
  }
  *(undefined2 *)((int)this + 0x1070) = 2;
  goto switchD_10002595_default;
switchD_10002595_caseD_0:
  *(undefined4 *)((int)this + 0x2c) = 9;
  *(undefined2 *)((int)this + 0x106e) = *(undefined2 *)((int)this + 0x1068);
  goto switchD_10001919_caseD_9;
switchD_10001919_caseD_1:
  local_28 = (uint *)((int)this + 0x1056);
  pvStack_30 = this;
  iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
  if (iVar5 != 0) {
    return 0;
  }
  this = pvStack_30;
  if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_28)) {
    *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
  }
  else {
    *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
  }
switchD_10001a54_default:
  do {
    local_2c = (uint *)((int)this + 0x1070);
    pvStack_30 = this;
    switch(*(ushort *)local_2c) {
    case 0:
      goto switchD_10001a54_caseD_0;
    case 1:
      *(undefined2 *)((int)this + 0x105a) = *(undefined2 *)((int)this + 0x1052);
      *(undefined2 *)((int)this + 0x105c) = *(undefined2 *)((int)this + 0x1054);
      do {
        *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 1;
        local_28 = (uint *)((int)this + 0x1052);
        local_18 = local_18 + 1;
        sVar3 = *(short *)((int)this + 0x106e) + -1;
        *(short *)((int)this + 0x106e) = sVar3;
        if (sVar3 == 0) {
          *(ushort *)local_28 = 0;
          *(short *)((int)this + 0x1054) = *(short *)((int)this + 0x1054) + 1;
          sVar3 = *(short *)((int)this + 0x1050) + -1;
          *(short *)((int)this + 0x1050) = sVar3;
          if (sVar3 == 0) goto LAB_1000315a;
          *(undefined4 *)((int)this + 0x2c) = 2;
switchD_10001919_caseD_2:
          local_28 = (uint *)((int)this + 0x106a);
          pvStack_30 = this;
          iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_28);
          if (iVar5 != 0) {
            return 0;
          }
          local_18 = local_18 + (ushort)*local_28;
          *(undefined2 *)((int)pvStack_30 + 0x106e) = *(undefined2 *)((int)pvStack_30 + 0x1066);
          this = pvStack_30;
        }
        *(undefined4 *)((int)this + 0x2c) = 3;
switchD_10001919_caseD_3:
        local_28 = (uint *)((int)this + 0x1056);
        pvStack_30 = this;
        iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
        if (iVar5 != 0) {
          return 0;
        }
        this = pvStack_30;
      } while (*local_18 == (byte)*local_28);
      local_20 = (ushort *)((int)pvStack_30 + 0x1060);
      *local_20 = *(short *)((int)pvStack_30 + 0x1054) - *(short *)((int)pvStack_30 + 0x105c);
      local_24 = (ushort *)((int)pvStack_30 + 0x105e);
      local_28 = (uint *)((int)pvStack_30 + 0x1052);
      uVar6 = *(short *)((int)pvStack_30 + 0x1052) - *(short *)((int)pvStack_30 + 0x105a);
      *local_24 = uVar6;
      if ((short)uVar6 < 0) {
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,0);
        local_1c = FUN_10001560(param_2);
        if (local_1c != 0) {
          return local_1c;
        }
        FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
        uVar2 = *local_28;
        uVar6 = *local_20;
        *local_24 = (ushort)uVar2;
        *local_20 = uVar6 - 1;
        if (((ushort)(uVar6 - 1) == 0) && ((ushort)uVar2 == 0)) {
          *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
          this = pvStack_30;
          break;
        }
      }
      local_28 = (uint *)((int)pvStack_30 + 0x1062);
      local_2c = (uint *)((int)pvStack_30 + 0x1063);
      do {
        uVar6 = *local_24;
        if (0xfe < (short)uVar6) {
          uVar6 = 0xff;
        }
        *(byte *)local_28 = (byte)uVar6;
        uVar6 = *local_20;
        if (0xfe < (short)uVar6) {
          uVar6 = 0xff;
        }
        *(byte *)local_2c = (byte)uVar6;
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,2);
        FUN_100015c0(param_2,(byte)*local_28);
        FUN_100015c0(param_2,(byte)*local_2c);
        uVar6 = *local_24 - (ushort)(byte)*local_28;
        *local_24 = uVar6;
        uVar4 = *local_20 - (ushort)(byte)*local_2c;
        *local_20 = uVar4;
      } while ((uVar6 != 0) || (uVar4 != 0));
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
      this = pvStack_30;
      break;
    case 2:
      *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 1;
      local_28 = (uint *)((int)this + 0x1057);
      local_18 = local_18 + 1;
      *(byte *)local_28 = *(byte *)((int)this + 0x1056);
      sVar3 = *(short *)((int)this + 0x106e) + -1;
      *(short *)((int)this + 0x106e) = sVar3;
      if (sVar3 != 0) {
        *(undefined4 *)((int)this + 0x2c) = 4;
switchD_10001919_caseD_4:
        local_24 = (ushort *)((int)this + 0x1056);
        pvStack_30 = this;
        iVar5 = FUN_100018a0(param_1,(undefined1 *)local_24);
        if (iVar5 != 0) {
          return 0;
        }
        if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_24)) {
          FUN_100015c0(param_2,1);
          FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
          *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
          this = pvStack_30;
          break;
        }
        bVar1 = (byte)*local_24;
        local_2c = (uint *)CONCAT31(local_2c._1_3_,bVar1);
        local_28 = (uint *)((int)pvStack_30 + 0x1057);
        if (*(byte *)local_28 != bVar1) {
          local_18 = local_18 + 1;
          *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 1;
          sVar3 = *(short *)((int)pvStack_30 + 0x106e) + -1;
          *(short *)((int)pvStack_30 + 0x106e) = sVar3;
          if (sVar3 == 0) {
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,(byte)*local_28);
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,(byte)*local_24);
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 3;
            this = pvStack_30;
            break;
          }
          *(undefined4 *)((int)pvStack_30 + 0x2c) = 5;
          *(byte *)((int)pvStack_30 + 0x1058) = bVar1;
          this = pvStack_30;
switchD_10001919_caseD_5:
          local_2c = (uint *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,(undefined1 *)local_2c);
          if (iVar5 != 0) {
            return 0;
          }
          if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_2c)) {
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            FUN_100015c0(param_2,1);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1058));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 1;
            this = pvStack_30;
            break;
          }
          local_28 = (uint *)((int)pvStack_30 + 0x1058);
          if ((byte)*local_2c != *(byte *)local_28) {
            FUN_100015c0(param_2,0);
            FUN_100015c0(param_2,3);
            FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
            FUN_100015c0(param_2,(byte)*local_28);
            FUN_100015c0(param_2,(byte)*local_2c);
            piVar9 = (int *)((int)pvStack_30 + 0x1078);
            FUN_10001760(param_2,piVar9);
            *piVar9 = *piVar9 + -4;
            this = pvStack_30;
            do {
              local_18 = local_18 + 1;
              *(short *)((int)this + 0x1052) = *(short *)((int)this + 0x1052) + 1;
              *(undefined1 *)((int)this + 0x1057) = *(undefined1 *)((int)this + 0x1056);
              sVar3 = *(short *)((int)this + 0x106e) + -1;
              *(short *)((int)this + 0x106e) = sVar3;
              if (sVar3 == 0) {
                pvStack_30 = this;
                FUN_10001760(param_2,(int *)local_10);
                this = pvStack_30;
                if ((local_10[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 3;
                goto switchD_10001a54_default;
              }
              *(undefined4 *)((int)this + 0x2c) = 6;
switchD_10001919_caseD_6:
              local_28 = (uint *)((int)this + 0x1056);
              pvStack_30 = this;
              iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
              if (iVar5 != 0) {
                return 0;
              }
              if ((*(char *)((int)pvStack_30 + 0x107c) != '\0') && (*local_18 == (byte)*local_28)) {
                FUN_10001760(param_2,(int *)local_c);
                this = pvStack_30;
                if ((local_c[0] & 1) != 0) {
                  FUN_100015c0(param_2,0);
                  this = pvStack_30;
                }
                *(undefined2 *)((int)this + 0x1070) = 1;
                goto switchD_10001a54_default;
              }
              bVar1 = (byte)*local_28;
              local_28 = (uint *)CONCAT31(local_28._1_3_,bVar1);
              if (*(byte *)((int)pvStack_30 + 0x1057) == bVar1) {
                local_28 = (uint *)((int)pvStack_30 + 0x1078);
                FUN_10001660(param_2,*local_28);
                FUN_100017c0(param_2,-1);
                FUN_10001720(param_2,*local_28,&bStack_31);
                if (bStack_31 < 3) {
                  FUN_10001780(param_2,*local_28 - 1);
                  FUN_100017c0(param_2,2);
                  FUN_10001600(param_2,(undefined1 *)&local_14);
                  FUN_100017c0(param_2,-2);
                  FUN_100015c0(param_2,1);
                  FUN_100015c0(param_2,(char)local_14);
                  FUN_100015c0(param_2,1);
                  FUN_100017c0(param_2,1);
                }
                else {
                  FUN_10001760(param_2,(int *)local_8);
                  if ((local_8[0] & 1) != 0) {
                    FUN_100015c0(param_2,0);
                  }
                }
                goto LAB_1000228b;
              }
              FUN_100015c0(param_2,bVar1);
              puVar7 = (uint *)((int)pvStack_30 + 0x1078);
              FUN_10001620(param_2,*(uint *)((int)pvStack_30 + 0x1078));
              FUN_10001720(param_2,*puVar7,&bStack_31);
              this = pvStack_30;
            } while (bStack_31 != 0);
            FUN_10001660(param_2,*(uint *)((int)pvStack_30 + 0x1078));
            *(undefined2 *)((int)pvStack_30 + 0x1070) = 2;
            this = pvStack_30;
            break;
          }
          FUN_100015c0(param_2,1);
          pbVar10 = (byte *)((int)pvStack_30 + 0x1057);
          FUN_100015c0(param_2,*(undefined1 *)((int)pvStack_30 + 0x1057));
          *pbVar10 = (byte)*local_28;
        }
LAB_1000228b:
        *(undefined2 *)((int)pvStack_30 + 0x1072) = 1;
LAB_10002298:
        local_18 = local_18 + 1;
        *(short *)((int)pvStack_30 + 0x1072) = *(short *)((int)pvStack_30 + 0x1072) + 1;
        *(short *)((int)pvStack_30 + 0x1052) = *(short *)((int)pvStack_30 + 0x1052) + 1;
        sVar3 = *(short *)((int)pvStack_30 + 0x106e) + -1;
        *(short *)((int)pvStack_30 + 0x106e) = sVar3;
        this = pvStack_30;
        if (sVar3 == 0) {
          local_24 = (ushort *)((int)pvStack_30 + 0x1072);
          if (*local_24 != 0) {
            local_2c = (uint *)((int)pvStack_30 + 0x1064);
            local_28 = (uint *)((int)pvStack_30 + 0x1057);
            do {
              uVar6 = *local_24;
              if (0xfe < uVar6) {
                uVar6 = 0xff;
              }
              *(byte *)local_2c = (byte)uVar6;
              FUN_100015c0(param_2,(byte)uVar6);
              FUN_100015c0(param_2,(byte)*local_28);
              uVar6 = *local_24 - (ushort)(byte)*local_2c;
              *local_24 = uVar6;
              this = pvStack_30;
            } while (uVar6 != 0);
          }
          *(undefined2 *)((int)this + 0x1070) = 3;
        }
        else {
          *(undefined4 *)((int)pvStack_30 + 0x2c) = 7;
switchD_10001919_caseD_7:
          local_28 = (uint *)((int)this + 0x1056);
          pvStack_30 = this;
          iVar5 = FUN_100018a0(param_1,(undefined1 *)local_28);
          if (iVar5 != 0) {
            return 0;
          }
          this = pvStack_30;
          if ((*(char *)((int)pvStack_30 + 0x107c) == '\0') || (*local_18 != (byte)*local_28)) {
            if (*(byte *)((int)pvStack_30 + 0x1057) != (byte)*local_28) goto code_r0x100023b4;
            goto LAB_10002298;
          }
          local_24 = (ushort *)((int)pvStack_30 + 0x1072);
          if (*local_24 != 0) {
            local_2c = (uint *)((int)pvStack_30 + 0x1064);
            local_28 = (uint *)((int)pvStack_30 + 0x1057);
            do {
              uVar6 = *local_24;
              if (0xfe < uVar6) {
                uVar6 = 0xff;
              }
              *(byte *)local_2c = (byte)uVar6;
              FUN_100015c0(param_2,(byte)uVar6);
              FUN_100015c0(param_2,(byte)*local_28);
              uVar6 = *local_24 - (ushort)(byte)*local_2c;
              *local_24 = uVar6;
              this = pvStack_30;
            } while (uVar6 != 0);
          }
          *(undefined2 *)((int)this + 0x1070) = 1;
        }
        break;
      }
      FUN_100015c0(param_2,1);
      FUN_100015c0(param_2,(byte)*local_28);
      *(ushort *)local_2c = 3;
      this = pvStack_30;
      break;
    case 3:
      sVar3 = *(short *)((int)this + 0x1050) + -1;
      *(short *)((int)this + 0x1050) = sVar3;
      if (sVar3 == 0) {
LAB_1000315a:
        pvStack_30 = this;
        FUN_10001760(param_2,&local_4);
        if (*(int *)((int)pvStack_30 + 0x1074) == local_4) {
          FUN_100017c0(param_2,-2);
        }
        FUN_100015c0(param_2,0);
        FUN_100015c0(param_2,1);
        local_1c = FUN_10001560(param_2);
        if (local_1c != 0) {
          return local_1c;
        }
        FUN_10001760(param_2,&local_4);
        return 0;
      }
      FUN_100015c0(param_2,0);
      FUN_100015c0(param_2,0);
      local_1c = FUN_10001560(param_2);
      if (local_1c != 0) {
        return local_1c;
      }
      FUN_10001760(param_2,(int *)((int)pvStack_30 + 0x1074));
      *(undefined2 *)((int)pvStack_30 + 0x1052) = 0;
      *(undefined4 *)((int)pvStack_30 + 0x2c) = 8;
      *(short *)((int)pvStack_30 + 0x1054) = *(short *)((int)pvStack_30 + 0x1054) + 1;
      this = pvStack_30;
switchD_10001919_caseD_8:
      local_28 = (uint *)((int)this + 0x106a);
      pvStack_30 = this;
      iVar5 = FUN_100018d0(param_1,(uint)*(ushort *)local_28);
      if (iVar5 != 0) {
        return 0;
      }
      uVar2 = *local_28;
      *(undefined2 *)((int)pvStack_30 + 0x1070) = 0;
      local_18 = local_18 + (ushort)uVar2;
      this = pvStack_30;
    }
  } while( true );
code_r0x100023b4:
  local_24 = (ushort *)((int)pvStack_30 + 0x1072);
  if (*local_24 != 0) {
    local_2c = (uint *)((int)pvStack_30 + 0x1064);
    local_28 = (uint *)((int)pvStack_30 + 0x1057);
    do {
      uVar6 = *local_24;
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      *(byte *)local_2c = (byte)uVar6;
      FUN_100015c0(param_2,(byte)uVar6);
      FUN_100015c0(param_2,(byte)*local_28);
      uVar6 = *local_24 - (ushort)(byte)*local_2c;
      *local_24 = uVar6;
      this = pvStack_30;
    } while (uVar6 != 0);
  }
  *(undefined2 *)((int)this + 0x1070) = 2;
  goto switchD_10001a54_default;
switchD_10001a54_caseD_0:
  *(undefined4 *)((int)this + 0x2c) = 1;
  *(undefined2 *)((int)this + 0x106e) = *(undefined2 *)((int)this + 0x1066);
  goto switchD_10001919_caseD_1;
}



/* ==== FUN_100032b0 @ 100032b0 ==== 
 * signature: undefined __thiscall FUN_100032b0(void * this, int * param_1, undefined4 * param_2)
 * body: 100032b0-1000346c
 */

void __thiscall FUN_100032b0(void *this,int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte local_6;
  byte bStack_5;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  pcVar2 = *(code **)(*param_1 + 0x14);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar5 = (*pcVar2)(param_1,&local_6,2,&local_4);
          bVar4 = bStack_5;
          if (iVar5 != 0) {
            return;
          }
          iVar5 = 0;
          if (CONCAT22(uStack_2,local_4) != 2) {
            iVar5 = -0x7ffbffff;
          }
          if (iVar5 != 0) {
            return;
          }
          bVar3 = local_6;
          if (local_6 == 0) break;
          for (; bVar3 != 0; bVar3 = bVar3 - 1) {
            FUN_100013b0(param_2,bVar4);
          }
        }
        if (bStack_5 != 0) break;
        iVar5 = FUN_10001440(param_2);
        if (iVar5 != 0) {
          return;
        }
      }
      if (bStack_5 == 1) {
        FUN_10001440(param_2);
        return;
      }
      bVar3 = bStack_5;
      if (bStack_5 == 2) break;
      while (bVar3 != 0) {
        iVar5 = (*pcVar2)(param_1,&local_6,1,&local_4);
        if (iVar5 != 0) {
          return;
        }
        iVar5 = 0;
        if (CONCAT22(uStack_2,local_4) != 1) {
          iVar5 = -0x7ffbffff;
        }
        if (iVar5 != 0) {
          return;
        }
        FUN_100013b0(param_2,local_6);
        bVar3 = bVar3 - 1;
      }
      if ((bVar4 & 1) != 0) {
        iVar5 = (*pcVar2)(param_1,&local_6,1,&local_4);
        if (iVar5 != 0) {
          return;
        }
        iVar5 = 0;
        if (CONCAT22(uStack_2,local_4) != 1) {
          iVar5 = -0x7ffbffff;
        }
        if (iVar5 != 0) {
          return;
        }
      }
    }
    iVar5 = (*pcVar2)(param_1,&local_6,2,&local_4);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = 0;
    if (CONCAT22(uStack_2,local_4) != 2) {
      iVar5 = -0x7ffbffff;
    }
    if (iVar5 != 0) break;
    FUN_10001410(param_2,(CONCAT12(local_6,(short)uVar1 + 3) & 0xfffc) * (uint)bStack_5 +
                         (uint)local_6);
  }
  return;
}



/* ==== FUN_10003470 @ 10003470 ==== 
 * signature: undefined __thiscall FUN_10003470(void * this, int * param_1, undefined4 * param_2)
 * body: 10003470-100037b2
 */

void __thiscall FUN_10003470(void *this,int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bStack_19;
  ushort local_18;
  byte local_16;
  byte bStack_15;
  undefined2 local_14;
  undefined2 uStack_12;
  code *local_10;
  uint uStack_c;
  int local_8;
  code *local_4;
  
  local_18 = (short)*(undefined4 *)((int)this + 8) + 7U & 0xfff8;
  bVar5 = 0;
  local_8 = *param_1;
  local_10 = *(code **)(local_8 + 0x14);
  local_4 = local_10;
LAB_100034a3:
  do {
    while( true ) {
      iVar2 = (*local_4)(param_1,&local_16,2,&local_14);
      bVar1 = bStack_15;
      if (iVar2 != 0) {
        return;
      }
      iVar2 = 0;
      if (CONCAT22(uStack_12,local_14) != 2) {
        iVar2 = -0x7ffbffff;
      }
      if (iVar2 != 0) {
        return;
      }
      if (local_16 == 0) break;
      uVar3 = 0;
      if (local_16 != 0) {
        uStack_c = (uint)local_16;
        do {
          if ((uVar3 & 1) == 0) {
            bVar6 = bVar1;
            if ((bVar5 & 1) == 0) goto LAB_10003784;
            FUN_100013e0(param_2,&bStack_19);
            FUN_100013b0(param_2,(bVar1 >> 4 ^ bStack_19) & 0xf ^ bStack_19);
          }
          else if ((bVar5 & 1) == 0) {
            bVar6 = bVar1 << 4;
LAB_10003784:
            FUN_100013b0(param_2,bVar6);
            FUN_10001410(param_2,-1);
          }
          else {
            FUN_100013e0(param_2,&bStack_19);
            FUN_100013b0(param_2,(bStack_19 ^ bVar1) & 0xf ^ bStack_19);
          }
          bVar5 = bVar5 + 1;
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < (int)uStack_c);
      }
    }
    uVar3 = (uint)bStack_15;
    if (uVar3 != 0) {
      if (uVar3 == 1) {
        FUN_10001440(param_2);
        return;
      }
      if (uVar3 == 2) {
        iVar2 = (*local_10)(param_1,&local_16,2,&local_14);
        if (iVar2 != 0) {
          return;
        }
        iVar2 = 0;
        if (CONCAT22(uStack_12,local_14) != 2) {
          iVar2 = -0x7ffbffff;
        }
        if (iVar2 != 0) {
          return;
        }
        if ((local_16 != 0) || (bStack_15 != 0)) {
          uVar3 = (uint)local_16 + (CONCAT12(local_16,local_18) & 0xffff) * (uint)bStack_15;
          if ((bVar5 & 1) != 0) {
            uVar3 = uVar3 - 1;
          }
          param_2 = param_2 + (uVar3 & 0xfffffffe) * 0x107;
          bVar5 = bVar5 + local_16;
        }
      }
      else {
        uVar4 = 0;
        uStack_c = CONCAT31(uStack_c._1_3_,bStack_15);
        if (bStack_15 != 0) {
          do {
            if ((uVar4 & 1) == 0) {
              iVar2 = (**(code **)(local_8 + 0x18))(param_1,&local_16,1,&local_14);
              if (iVar2 != 0) {
                return;
              }
              iVar2 = 0;
              if (CONCAT22(uStack_12,local_14) != 1) {
                iVar2 = -0x7ffbffff;
              }
              if (iVar2 != 0) {
                return;
              }
              bVar1 = local_16;
              if ((bVar5 & 1) == 0) goto LAB_100035d4;
              FUN_100013e0(param_2,&bStack_19);
              FUN_100013b0(param_2,(local_16 >> 4 ^ bStack_19) & 0xf ^ bStack_19);
            }
            else {
              iVar2 = (*local_10)();
              if (iVar2 != 0) {
                return;
              }
              iVar2 = 0;
              if (CONCAT22(uStack_12,local_14) != 1) {
                iVar2 = -0x7ffbffff;
              }
              if (iVar2 != 0) {
                return;
              }
              if ((bVar5 & 1) == 0) {
                bVar1 = local_16 << 4;
LAB_100035d4:
                FUN_100013b0(param_2,bVar1);
                FUN_10001410(param_2,-1);
              }
              else {
                FUN_100013e0(param_2,&bStack_19);
                FUN_100013b0(param_2,(bStack_19 ^ local_16) & 0xf ^ bStack_19);
              }
            }
            bVar5 = bVar5 + 1;
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)uVar3);
        }
        if ((uStack_c & 2) == 0) {
          if ((uStack_c & 1) != 0) {
            iVar2 = (*local_10)(param_1,&local_16,2,&local_14);
            if (iVar2 == 0) {
              iVar2 = 0;
              if (CONCAT22(uStack_12,local_14) != 2) {
                iVar2 = -0x7ffbffff;
              }
              if (iVar2 == 0) goto LAB_100034a3;
            }
            return;
          }
        }
        else {
          iVar2 = (*local_10)(param_1,&local_16,1,&local_14);
          if (iVar2 != 0) {
            return;
          }
          iVar2 = 0;
          if (CONCAT22(uStack_12,local_14) != 1) {
            iVar2 = -0x7ffbffff;
          }
          if (iVar2 != 0) {
            return;
          }
        }
      }
      goto LAB_100034a3;
    }
    iVar2 = FUN_10001440(param_2);
    if (iVar2 != 0) {
      return;
    }
    bVar5 = 0;
  } while( true );
}



/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined __stdcall FUN_100037c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100037c0-100037d8
 */

void FUN_100037c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100037e0 @ 100037e0 ==== 
 * signature: undefined __stdcall FUN_100037e0(int param_1)
 * body: 100037e0-100037f8
 */

void FUN_100037e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: int __stdcall FUN_10003800(undefined4 * param_1)
 * body: 10003800-10003844
 */

int FUN_10003800(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100043e0(param_1);
    }
    FUN_10003f30(param_1,(int *)piVar1[3]);
    DAT_1000b034 = DAT_1000b034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003850 @ 10003850 ==== 
 * signature: undefined4 __stdcall FUN_10003850(int * param_1, undefined4 * param_2)
 * body: 10003850-100038d4
 */

/* WARNING: Removing unreachable block (ram,0x100038b0) */

undefined4 FUN_10003850(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_100043d0(puVar2);
      goto LAB_100038a5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100038a5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_100038e0 @ 100038e0 ==== 
 * signature: undefined __stdcall FUN_100038e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100038e0-100038f8
 */

void FUN_100038e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: undefined __stdcall FUN_10003900(int param_1)
 * body: 10003900-10003918
 */

void FUN_10003900(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003920 @ 10003920 ==== 
 * signature: int __stdcall FUN_10003920(undefined4 * param_1)
 * body: 10003920-10003964
 */

int FUN_10003920(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004400(param_1);
    }
    FUN_10003f30(param_1,(int *)piVar1[3]);
    DAT_1000b034 = DAT_1000b034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003970 @ 10003970 ==== 
 * signature: undefined4 __stdcall FUN_10003970(int * param_1, undefined4 * param_2)
 * body: 10003970-100039f4
 */

/* WARNING: Removing unreachable block (ram,0x100039d0) */

undefined4 FUN_10003970(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_100043f0(puVar2);
      goto LAB_100039c5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_100039c5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10003a00 @ 10003a00 ==== 
 * signature: undefined __stdcall FUN_10003a00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003a00-10003a18
 */

void FUN_10003a00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003a20 @ 10003a20 ==== 
 * signature: undefined __stdcall FUN_10003a20(int param_1)
 * body: 10003a20-10003a38
 */

void FUN_10003a20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003a40 @ 10003a40 ==== 
 * signature: int __stdcall FUN_10003a40(undefined4 * param_1)
 * body: 10003a40-10003a84
 */

int FUN_10003a40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004420(param_1);
    }
    FUN_10003f30(param_1,(int *)piVar1[3]);
    DAT_1000b034 = DAT_1000b034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003a90 @ 10003a90 ==== 
 * signature: undefined4 __stdcall FUN_10003a90(int * param_1, undefined4 * param_2)
 * body: 10003a90-10003b14
 */

/* WARNING: Removing unreachable block (ram,0x10003af0) */

undefined4 FUN_10003a90(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10004410(puVar2);
      goto LAB_10003ae5;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003ae5:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10003b20 @ 10003b20 ==== 
 * signature: undefined __stdcall FUN_10003b20(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003b20-10003b38
 */

void FUN_10003b20(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003b40 @ 10003b40 ==== 
 * signature: undefined __stdcall FUN_10003b40(int param_1)
 * body: 10003b40-10003b58
 */

void FUN_10003b40(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003b60 @ 10003b60 ==== 
 * signature: int __stdcall FUN_10003b60(undefined4 * param_1)
 * body: 10003b60-10003ba4
 */

int FUN_10003b60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004440(param_1);
    }
    FUN_10003f30(param_1,(int *)piVar1[3]);
    DAT_1000b034 = DAT_1000b034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003bb0 @ 10003bb0 ==== 
 * signature: undefined4 __stdcall FUN_10003bb0(int * param_1, undefined4 * param_2)
 * body: 10003bb0-10003c34
 */

/* WARNING: Removing unreachable block (ram,0x10003c10) */

undefined4 FUN_10003bb0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10004430(puVar2);
      goto LAB_10003c05;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003c05:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10003c40 @ 10003c40 ==== 
 * signature: undefined __stdcall FUN_10003c40(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003c40-10003c58
 */

void FUN_10003c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003c60 @ 10003c60 ==== 
 * signature: undefined __stdcall FUN_10003c60(int param_1)
 * body: 10003c60-10003c78
 */

void FUN_10003c60(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003c80 @ 10003c80 ==== 
 * signature: int __stdcall FUN_10003c80(undefined4 * param_1)
 * body: 10003c80-10003cc4
 */

int FUN_10003c80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004460(param_1);
    }
    FUN_10003f30(param_1,(int *)piVar1[3]);
    DAT_1000b034 = DAT_1000b034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003cd0 @ 10003cd0 ==== 
 * signature: undefined4 __stdcall FUN_10003cd0(int * param_1, undefined4 * param_2)
 * body: 10003cd0-10003d54
 */

/* WARNING: Removing unreachable block (ram,0x10003d30) */

undefined4 FUN_10003cd0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10004450(puVar2);
      goto LAB_10003d25;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003d25:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10003d60 @ 10003d60 ==== 
 * signature: undefined __stdcall FUN_10003d60(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003d60-10003d78
 */

void FUN_10003d60(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003d80 @ 10003d80 ==== 
 * signature: undefined __stdcall FUN_10003d80(int param_1)
 * body: 10003d80-10003d98
 */

void FUN_10003d80(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003da0 @ 10003da0 ==== 
 * signature: int __stdcall FUN_10003da0(undefined4 * param_1)
 * body: 10003da0-10003de4
 */

int FUN_10003da0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004480(param_1);
    }
    FUN_10003f30(param_1,(int *)piVar1[3]);
    DAT_1000b034 = DAT_1000b034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003df0 @ 10003df0 ==== 
 * signature: undefined4 __stdcall FUN_10003df0(int * param_1, undefined4 * param_2)
 * body: 10003df0-10003e74
 */

/* WARNING: Removing unreachable block (ram,0x10003e50) */

undefined4 FUN_10003df0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_10003ee0(0xc,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000b034 = DAT_1000b034 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10004470(puVar2);
      goto LAB_10003e45;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003e45:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10003e80 @ 10003e80 ==== 
 * signature: undefined4 __stdcall FUN_10003e80(undefined4 param_1)
 * body: 10003e80-10003e90
 */

undefined4 FUN_10003e80(undefined4 param_1)

{
  DAT_1000b030 = param_1;
  return 1;
}



/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined4 __stdcall FUN_10003ea0(int * param_1, int * param_2)
 * body: 10003ea0-10003ed2
 */

undefined4 FUN_10003ea0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10003ee0 @ 10003ee0 ==== 
 * signature: int __cdecl FUN_10003ee0(undefined4 param_1, int * param_2)
 * body: 10003ee0-10003f20
 */

int __cdecl FUN_10003ee0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_100074a0(0);
    FUN_100074a0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_10003f30 @ 10003f30 ==== 
 * signature: undefined __cdecl FUN_10003f30(undefined4 param_1, int * param_2)
 * body: 10003f30-10003f3f
 */

void __cdecl FUN_10003f30(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10003f40 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10003f40-10003f47
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x3f40  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10003f50 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10003f50-10003f64
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x3f50  1  DllCanUnloadNow */
  return (DAT_1000b034 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10003f70 @ 10003f70 ==== 
 * signature: undefined4 __stdcall FUN_10003f70(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10003f70-10003f99
 */

undefined4
FUN_10003f70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10003fa0 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003fa0-10003fea
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x3fa0  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10003ff0(param_1,FUN_10003f70,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10003ff0 @ 10003ff0 ==== 
 * signature: int __cdecl FUN_10003ff0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003ff0-10004109
 */

int __cdecl FUN_10003ff0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003ea0(param_1,(int *)&DAT_1000a300), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1000a300,1,0x50,FUN_10004350,FUN_10004380,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a190,1,FUN_10003850,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a1b0,1,FUN_10003970,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a1d0,1,FUN_10003a90,param_4),
         iVar2 == 0)) &&
        ((iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a1a0,1,FUN_10003bb0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a0a0,1,FUN_10003cd0,param_4),
         iVar2 == 0)))))) {
      iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a2d0,1,FUN_10003df0,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_10004110 @ 10004110 ==== 
 * signature: undefined4 __stdcall FUN_10004110(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10004110-1000413b
 */

undefined4
FUN_10004110(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10003ea0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10004140 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004140-10004191
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x4140  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10003ff0(param_2,(undefined *)0x0,FUN_10004110,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_100041a0 @ 100041a0 ==== 
 * signature: undefined4 __stdcall FUN_100041a0(undefined4 * param_1, undefined4 param_2)
 * body: 100041a0-10004207
 */

undefined4 FUN_100041a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10004210 @ 10004210 ==== 
 * signature: undefined4 __stdcall FUN_10004210(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10004210-10004276
 */

undefined4
FUN_10004210(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10004280 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10004280-10004343
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x4280  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10003ff0((int *)0x0,FUN_100041a0,FUN_10004210,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10003ff0((int *)0x0,FUN_100041a0,FUN_10004210,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10004350 @ 10004350 ==== 
 * signature: undefined4 __stdcall FUN_10004350(int param_1)
 * body: 10004350-10004370
 */

undefined4 FUN_10004350(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 3;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return 0;
}



/* ==== FUN_10004380 @ 10004380 ==== 
 * signature: undefined __stdcall FUN_10004380(int param_1)
 * body: 10004380-100043c6
 */

void FUN_10004380(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x44);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_100010a0((int)pvVar1);
    FUN_10007480(pvVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if ((piVar2 != (int *)0x0) && (*(char *)(param_1 + 0x24) != '\0')) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}



/* ==== FUN_100043d0 @ 100043d0 ==== 
 * signature: undefined4 * __fastcall FUN_100043d0(undefined4 * param_1)
 * body: 100043d0-100043da
 */

undefined4 * __fastcall FUN_100043d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a310;
  return param_1;
}



/* ==== FUN_100043e0 @ 100043e0 ==== 
 * signature: undefined __fastcall FUN_100043e0(undefined4 * param_1)
 * body: 100043e0-100043e6
 */

void __fastcall FUN_100043e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a310;
  return;
}



/* ==== FUN_100043f0 @ 100043f0 ==== 
 * signature: undefined4 * __fastcall FUN_100043f0(undefined4 * param_1)
 * body: 100043f0-100043fa
 */

undefined4 * __fastcall FUN_100043f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a320;
  return param_1;
}



/* ==== FUN_10004400 @ 10004400 ==== 
 * signature: undefined __fastcall FUN_10004400(undefined4 * param_1)
 * body: 10004400-10004406
 */

void __fastcall FUN_10004400(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a320;
  return;
}



/* ==== FUN_10004410 @ 10004410 ==== 
 * signature: undefined4 * __fastcall FUN_10004410(undefined4 * param_1)
 * body: 10004410-1000441a
 */

undefined4 * __fastcall FUN_10004410(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a358;
  return param_1;
}



/* ==== FUN_10004420 @ 10004420 ==== 
 * signature: undefined __fastcall FUN_10004420(undefined4 * param_1)
 * body: 10004420-10004426
 */

void __fastcall FUN_10004420(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a358;
  return;
}



/* ==== FUN_10004430 @ 10004430 ==== 
 * signature: undefined4 * __fastcall FUN_10004430(undefined4 * param_1)
 * body: 10004430-1000443a
 */

undefined4 * __fastcall FUN_10004430(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a380;
  return param_1;
}



/* ==== FUN_10004440 @ 10004440 ==== 
 * signature: undefined __fastcall FUN_10004440(undefined4 * param_1)
 * body: 10004440-10004446
 */

void __fastcall FUN_10004440(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a380;
  return;
}



/* ==== FUN_10004450 @ 10004450 ==== 
 * signature: undefined4 * __fastcall FUN_10004450(undefined4 * param_1)
 * body: 10004450-1000445a
 */

undefined4 * __fastcall FUN_10004450(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a3c0;
  return param_1;
}



/* ==== FUN_10004460 @ 10004460 ==== 
 * signature: undefined __fastcall FUN_10004460(undefined4 * param_1)
 * body: 10004460-10004466
 */

void __fastcall FUN_10004460(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a3c0;
  return;
}



/* ==== FUN_10004470 @ 10004470 ==== 
 * signature: undefined4 * __fastcall FUN_10004470(undefined4 * param_1)
 * body: 10004470-1000447a
 */

undefined4 * __fastcall FUN_10004470(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a3d0;
  return param_1;
}



/* ==== FUN_10004480 @ 10004480 ==== 
 * signature: undefined __fastcall FUN_10004480(undefined4 * param_1)
 * body: 10004480-10004486
 */

void __fastcall FUN_10004480(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000a3d0;
  return;
}



/* ==== FUN_10004490 @ 10004490 ==== 
 * signature: undefined4 __stdcall FUN_10004490(int param_1, undefined4 param_2)
 * body: 10004490-100044a2
 */

undefined4 FUN_10004490(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}



/* ==== FUN_100044b0 @ 100044b0 ==== 
 * signature: undefined4 __stdcall FUN_100044b0(undefined4 param_1, undefined4 * param_2)
 * body: 100044b0-100044be
 */

undefined4 FUN_100044b0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_100044c0 @ 100044c0 ==== 
 * signature: undefined4 __stdcall FUN_100044c0(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 100044c0-100044f5
 */

undefined4 FUN_100044c0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0xbcc00e6a;
  param_3[1] = 0x11cfb303;
  param_3[2] = 0x83294;
  param_3[3] = 0xc30d1607;
  return 0;
}



/* ==== FUN_10004500 @ 10004500 ==== 
 * signature: int __stdcall FUN_10004500(undefined4 param_1, int * param_2)
 * body: 10004500-100045c1
 */

int FUN_10004500(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined1 local_8 [8];
  
  pcStack_14 = s_PixelFormat_BitsPerPixel_1000b0d4;
  uStack_18 = 4;
  pcVar1 = *(code **)(*param_2 + 0x14);
  piVar5 = param_2;
  iVar2 = (*pcVar1)(param_2,3,local_8);
  if (iVar2 == 0) {
    puVar3 = &uStack_18;
    iVar4 = 4;
    iVar2 = (*pcVar1)(param_2,3,puVar3,4,s_PixelFormat_Compression_1000b0bc);
    if (iVar2 == 0) {
      if (puVar3 == (undefined4 *)0x8) {
        if (iVar4 == 0) {
          *(undefined4 *)(piVar5[1] + 0x38) = 0;
          return 0;
        }
        *(undefined4 *)(piVar5[1] + 0x38) = 1;
        return 0;
      }
      if (puVar3 == (undefined4 *)0x10) {
        *(undefined4 *)(piVar5[1] + 0x38) = 2;
        return 0;
      }
      if (puVar3 == (undefined4 *)0x20) {
        *(undefined4 *)(piVar5[1] + 0x38) = 4;
        return 0;
      }
      *(undefined4 *)(piVar5[1] + 0x38) = 3;
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: uint __stdcall FUN_100045d0(int param_1, undefined4 * param_2)
 * body: 100045d0-100046df
 */

uint FUN_100045d0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int local_c [3];
  
  local_c[0] = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  piStack_1c = local_c;
  puStack_20 = &DAT_1000a2a0;
  piStack_24 = (int *)&DAT_1000a1e0;
  piStack_28 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_2c = (undefined4 *)0x10004613;
  uVar1 = (**(code **)(*piStack_28 + 0xc))();
  if (uVar1 != 0) {
    return uVar1;
  }
  puStack_2c = param_2;
  piStack_30 = piStack_1c;
  piStack_34 = (int *)0x10004626;
  uVar1 = (**(code **)(*piStack_1c + 0xc))();
  piStack_34 = piStack_24;
  if (uVar1 != 0) {
    (**(code **)(*piStack_24 + 8))();
    return uVar1;
  }
  (**(code **)(*piStack_24 + 8))();
  switch(*(undefined4 *)(*(int *)(param_1 + 4) + 0x38)) {
  case 0:
    piStack_24 = (int *)0x8;
    break;
  case 1:
    piStack_24 = (int *)0x8;
    puStack_20 = (undefined *)0x1;
    goto LAB_10004698;
  case 2:
    piStack_24 = (int *)0x10;
    break;
  default:
    piStack_24 = (int *)0x18;
    break;
  case 4:
    piStack_24 = (int *)0x20;
  }
  puStack_20 = (undefined *)0x0;
LAB_10004698:
  uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                    ((int *)*param_2,3,&piStack_24,4,s_PixelFormat_BitsPerPixel_1000b0d4);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                      ((int *)*param_2,3,&piStack_34,4,s_PixelFormat_Compression_1000b0bc);
    uVar1 = (uVar1 == 0) - 1 & uVar1;
  }
  return uVar1;
}



/* ==== FUN_10004700 @ 10004700 ==== 
 * signature: uint __stdcall FUN_10004700(int param_1, undefined4 * param_2)
 * body: 10004700-100047c5
 */

uint FUN_10004700(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 local_c [3];
  
  local_c[0] = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  puStack_18 = local_c;
  piStack_1c = (int *)&DAT_1000a2a0;
  puStack_20 = &DAT_1000a1e0;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_28 = (undefined4 *)0x10004741;
  uVar1 = (**(code **)(*piStack_24 + 0xc))();
  if (uVar1 == 0) {
    puStack_28 = param_2;
    piStack_2c = piStack_1c;
    piStack_30 = (int *)0x10004750;
    uVar1 = (**(code **)(*piStack_1c + 0xc))();
    piStack_30 = piStack_24;
    if (uVar1 != 0) {
      pcStack_34 = (char *)0x10004760;
      (**(code **)(*piStack_24 + 8))();
      return uVar1;
    }
    pcStack_34 = (char *)0x1000476f;
    (**(code **)(*piStack_24 + 8))();
    pcStack_34 = s_PixelFormat_BitsPerPixel_1000b0d4;
    piStack_24 = (int *)0x18;
    puStack_20 = (undefined *)0x0;
    uVar1 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,3,&piStack_24,4);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                        ((int *)*param_2,3,&pcStack_34,4,s_PixelFormat_Compression_1000b0bc);
      uVar1 = (uVar1 == 0) - 1 & uVar1;
    }
  }
  return uVar1;
}



/* ==== FUN_100047d0 @ 100047d0 ==== 
 * signature: undefined __cdecl FUN_100047d0(HWND param_1, HWND param_2)
 * body: 100047d0-100048b6
 */

void __cdecl FUN_100047d0(HWND param_1,HWND param_2)

{
  int iVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  iVar6 = local_10.right - local_10.left;
  iVar5 = local_10.bottom - local_10.top;
  GetWindowRect(param_2,&local_20);
  iVar4 = local_20.right - local_20.left;
  iVar1 = local_20.bottom - local_20.top;
  hdc = GetDC(param_1);
  iVar2 = GetDeviceCaps(hdc,8);
  iVar3 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar4 = local_20.left + (iVar4 - iVar6) / 2;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar2 < iVar6 + iVar4) {
    iVar4 = iVar2 - iVar6;
  }
  iVar1 = (iVar1 - iVar5) / 2 + local_20.top;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar3 < iVar5 + iVar1) {
    iVar1 = iVar3 - iVar5;
  }
  SetWindowPos(param_1,(HWND)0x0,iVar4,iVar1,0,0,5);
  return;
}



/* ==== FUN_100048c0 @ 100048c0 ==== 
 * signature: undefined4 __stdcall FUN_100048c0(HWND param_1, int param_2, ushort param_3)
 * body: 100048c0-10004a44
 */

undefined4 FUN_100048c0(HWND param_1,int param_2,ushort param_3)

{
  int nIDCheckButton;
  HWND pHVar1;
  UINT UVar2;
  
  if (param_2 == 0) {
    CheckRadioButton(param_1,1000,0x3ec,(uint)param_3);
    return 0;
  }
  if (param_2 == 0x110) {
    if (DAT_1000b678 == 0) {
      nIDCheckButton = 1000;
    }
    else if (DAT_1000b678 == 1) {
      nIDCheckButton = 0x3e9;
    }
    else if (DAT_1000b678 == 2) {
      nIDCheckButton = 0x3ea;
    }
    else if (DAT_1000b678 == 3) {
      nIDCheckButton = 0x3eb;
    }
    else {
      nIDCheckButton = (DAT_1000b678 == 4) + 0x3eb;
    }
    CheckRadioButton(param_1,1000,0x3ec,nIDCheckButton);
    pHVar1 = GetWindow(param_1,4);
    FUN_100047d0(param_1,pHVar1);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar2 = IsDlgButtonChecked(param_1,1000);
      if (UVar2 == 0) {
        UVar2 = IsDlgButtonChecked(param_1,0x3e9);
        if (UVar2 == 0) {
          UVar2 = IsDlgButtonChecked(param_1,0x3ea);
          if (UVar2 == 0) {
            UVar2 = IsDlgButtonChecked(param_1,0x3eb);
            if (UVar2 == 0) {
              UVar2 = IsDlgButtonChecked(param_1,0x3ec);
              DAT_1000b678 = 4;
              if (UVar2 != 0) goto LAB_10004a1b;
            }
            DAT_1000b678 = 3;
          }
          else {
            DAT_1000b678 = 2;
          }
        }
        else {
          DAT_1000b678 = 1;
        }
      }
      else {
        DAT_1000b678 = 0;
      }
LAB_10004a1b:
      EndDialog(param_1,0);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,1);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: uint __stdcall FUN_10004a50(int param_1, undefined4 param_2, int * param_3)
 * body: 10004a50-10004bd7
 */

uint FUN_10004a50(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  HINSTANCE hInstance;
  INT_PTR IVar2;
  HWND unaff_EBX;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  int *piStack_20;
  int local_10 [4];
  
  local_10[0] = 0;
  if (param_3 == (int *)0x0) {
    return 0x80040001;
  }
  piStack_20 = local_10;
  puStack_24 = &DAT_1000a2a0;
  puStack_28 = &DAT_1000a1e0;
  piStack_2c = *(int **)(*(int *)(param_1 + 4) + 8);
  piStack_30 = (int *)0x10004a93;
  uVar1 = (**(code **)(*piStack_2c + 0xc))();
  if (uVar1 != 0) {
    return uVar1;
  }
  if (*param_3 == 0) {
    piStack_30 = param_3;
    piStack_34 = piStack_20;
    piStack_38 = (int *)0x10004aab;
    uVar1 = (**(code **)(*piStack_20 + 0xc))();
    if (uVar1 != 0) {
      piStack_30 = piStack_20;
      piStack_34 = (int *)0x10004abb;
      (**(code **)(*piStack_20 + 8))();
      return uVar1;
    }
  }
  piStack_30 = (int *)&stack0xffffffec;
  piStack_38 = *(int **)(*(int *)(param_1 + 4) + 8);
  piStack_34 = (int *)DAT_1000b030;
  hInstance = (HINSTANCE)(**(code **)(*piStack_38 + 0x14))();
  DAT_1000b678 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x38);
  IVar2 = DialogBoxParamA(hInstance,(LPCSTR)0x65,unaff_EBX,FUN_100048c0,0);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = DAT_1000b678;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x18))();
  (**(code **)(*piStack_38 + 8))();
  if (IVar2 != 0) {
    return 0x80045208;
  }
  switch(DAT_1000b678) {
  case 0:
    piStack_38 = (int *)0x8;
    break;
  case 1:
    piStack_38 = (int *)0x8;
    piStack_34 = (int *)0x1;
    goto LAB_10004b90;
  case 2:
    piStack_38 = (int *)0x10;
    break;
  default:
    piStack_38 = (int *)0x18;
    break;
  case 4:
    piStack_38 = (int *)0x20;
  }
  piStack_34 = (int *)0x0;
LAB_10004b90:
  uVar1 = (**(code **)(*(int *)*param_3 + 0x18))
                    ((int *)*param_3,3,&piStack_38,4,s_PixelFormat_BitsPerPixel_1000b0d4);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,&stack0xffffffb8,4,s_PixelFormat_Compression_1000b0bc);
    uVar1 = (uVar1 == 0) - 1 & uVar1;
  }
  return uVar1;
}



/* ==== FUN_10004bf0 @ 10004bf0 ==== 
 * signature: undefined4 __stdcall FUN_10004bf0(undefined4 param_1, undefined4 * param_2)
 * body: 10004bf0-10004c02
 */

undefined4 FUN_10004bf0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10004c10 @ 10004c10 ==== 
 * signature: int __stdcall FUN_10004c10(int * param_1, int * param_2)
 * body: 10004c10-10004d92
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffeec : 0x10004c73 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10004c10(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puStack_120;
  undefined1 *puStack_11c;
  int in_stack_fffffeec;
  undefined1 local_10c [268];
  
  if (*param_2 == 2) {
    puStack_11c = local_10c;
    puStack_120 = &DAT_1000a1d0;
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      piVar3 = *(int **)(param_1[1] + 8);
      iVar1 = (**(code **)(*piVar3 + 0xc))();
      if (iVar1 == 0) {
        piVar4 = (int *)0xff;
        (**(code **)(*param_1 + 0x38))(param_1,param_2[1],0xff,&puStack_120);
        iVar1 = param_1[1];
        piVar2 = FUN_10004da0(*(int **)(iVar1 + 8));
        *(int **)(iVar1 + 0x20) = piVar2;
        if (*(int *)(param_1[1] + 0x20) == 0) {
          (**(code **)(*piVar3 + 8))();
          (**(code **)(*piVar4 + 8))(piVar4);
          iVar1 = -0x7ffbfffa;
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3);
          piVar4 = (int *)0x2;
          *(undefined1 *)(param_1[1] + 0x24) = 1;
          piVar2 = *(int **)(param_1[1] + 0x20);
          iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,2);
          if (iVar1 == 0) {
            piVar4 = *(int **)(param_1[1] + 0x18);
            iVar1 = (**(code **)(*piVar4 + 0x38))(piVar4,piVar3,&DAT_1000a1d0);
            (**(code **)(*piVar2 + 8))(piVar2);
            piVar3 = *(int **)(param_1[1] + 0x20);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
              (**(code **)(**(int **)(param_1[1] + 0x20) + 8))(*(int **)(param_1[1] + 0x20));
              *(undefined4 *)(param_1[1] + 0x20) = 0;
              *(undefined1 *)(param_1[1] + 0x24) = 0;
            }
            else {
              (**(code **)(*piVar3 + 0x10))();
              (**(code **)(**(int **)(param_1[1] + 0x20) + 8))(*(int **)(param_1[1] + 0x20));
              *(undefined4 *)(param_1[1] + 0x20) = 0;
              *(undefined1 *)(param_1[1] + 0x24) = 0;
            }
          }
          else {
            piVar3 = *(int **)(param_1[1] + 0x20);
            (**(code **)(*piVar3 + 8))(piVar3);
            *(undefined4 *)(param_1[1] + 0x20) = 0;
            *(undefined1 *)(param_1[1] + 0x24) = 0;
            (**(code **)(*piVar4 + 8))(piVar4);
          }
        }
      }
      else {
        (**(code **)(in_stack_fffffeec + 8))(&stack0xfffffeec);
      }
    }
  }
  else {
    iVar1 = -0x7ffbffff;
  }
  return iVar1;
}



/* ==== FUN_10004da0 @ 10004da0 ==== 
 * signature: int * __cdecl FUN_10004da0(int * param_1)
 * body: 10004da0-10004e6b
 */

int * __cdecl FUN_10004da0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8 [2];
  
  puStack_c = (undefined1 *)local_8;
  puStack_10 = &DAT_1000a2e0;
  puStack_14 = &DAT_1000a2f0;
  piStack_18 = param_1;
  uStack_1c = 0x10004dbc;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  piVar2 = piStack_18;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  uStack_1c = 0;
  uStack_20 = local_8[0];
  iVar1 = (**(code **)(*piStack_18 + 0x18))();
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    return (int *)0x0;
  }
  iVar5 = 0x1000;
  iVar1 = (**(code **)(*piVar2 + 0x60))(piVar2,0x1000,&uStack_20);
  if ((iVar1 == 0) && (iVar5 != 0)) {
    piVar3 = piVar2;
    iVar1 = (**(code **)(*piVar2 + 0x24))();
    piVar4 = piVar2;
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x2c))();
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
      if (iVar1 != 0) {
        (**(code **)(*piVar3 + 8))();
        (**(code **)(*piVar3 + 8))(piVar3);
        return (int *)0x0;
      }
    }
    (**(code **)(*piVar4 + 8))(piVar4);
    return piVar4;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return (int *)0x0;
}



/* ==== FUN_10004e70 @ 10004e70 ==== 
 * signature: int __stdcall FUN_10004e70(undefined4 * param_1)
 * body: 10004e70-10004ec4
 */

int FUN_10004e70(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar2 = &DAT_1000a1d0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1000a1d0,&local_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 0x20) = local_4;
    *(undefined1 *)(param_1[1] + 0x24) = 0;
    (**(code **)(**(int **)(param_1[1] + 0x18) + 0x38))
              (*(int **)(param_1[1] + 0x18),piVar2,&DAT_1000a1d0);
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10004ed0 @ 10004ed0 ==== 
 * signature: undefined4 __stdcall FUN_10004ed0(void)
 * body: 10004ed0-10004ed4
 */

undefined4 FUN_10004ed0(void)

{
  return 0;
}



/* ==== FUN_10004ee0 @ 10004ee0 ==== 
 * signature: undefined4 __stdcall FUN_10004ee0(void)
 * body: 10004ee0-10004ee4
 */

undefined4 FUN_10004ee0(void)

{
  return 0;
}



/* ==== FUN_10004ef0 @ 10004ef0 ==== 
 * signature: undefined4 __stdcall FUN_10004ef0(int param_1, int param_2, int * param_3)
 * body: 10004ef0-10004fc5
 */

undefined4 FUN_10004ef0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  
  iVar3 = 0;
  if (0 < param_2) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    piVar2 = param_3;
    do {
      if ((((iVar1 == 0) || (iVar1 == 1)) && (*piVar2 == 2)) || ((iVar1 == 4 && (*piVar2 == 1))))
      break;
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  if (iVar3 == param_2) {
    iVar3 = 0;
    piVar2 = param_3;
    if (0 < param_2) {
      do {
        if (*piVar2 == 0) break;
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < param_2);
    }
    if (iVar3 == param_2) {
      return 0x80040001;
    }
    *param_3 = 0;
  }
  else {
    *param_3 = param_3[iVar3];
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x38) != 1) {
    *(int *)(*(int *)(param_1 + 4) + 0x40) = *in_stack_00000020;
    return 0;
  }
  iVar3 = 0;
  piVar2 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      if (*piVar2 == 1) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < in_stack_0000001c);
  }
  if (iVar3 != in_stack_0000001c) {
    *in_stack_00000020 = 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 1;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_10004fd0 @ 10004fd0 ==== 
 * signature: int __stdcall FUN_10004fd0(int param_1, int * param_2)
 * body: 10004fd0-1000531c
 */

int FUN_10004fd0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_FS_OFFSET;
  byte local_44c [1020];
  void *local_50;
  undefined2 local_4c;
  int local_4a;
  undefined2 local_46;
  undefined2 local_44;
  undefined4 local_42;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000531d;
  *unaff_FS_OFFSET = &local_10;
  iVar4 = param_2[5];
  if (((iVar4 != 0) && (iVar4 != 1)) && (iVar4 != 2)) {
    iVar4 = -0x7ffbffff;
    goto LAB_1000530a;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x3c) = iVar4;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x40) == 1) {
    *(int *)(iVar4 + 0x28) = *param_2 + -1;
  }
  else {
    *(undefined4 *)(iVar4 + 0x28) = 0;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x38);
  if (iVar4 == 4) {
    uVar10 = param_2[1] << 2;
  }
  else {
    if (iVar4 == 3) {
      iVar11 = param_2[1] * 3;
    }
    else {
      iVar11 = param_2[1];
      if (iVar4 == 2) {
        iVar11 = iVar11 * 2;
      }
    }
    uVar10 = iVar11 + 3U & 0xfffffffc;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x2c) = param_2[1];
  *(int *)(*(int *)(param_1 + 4) + 0x30) = *param_2;
  *(uint *)(*(int *)(param_1 + 4) + 0x34) = uVar10;
  iVar4 = *(int *)(param_1 + 4);
  iVar11 = *param_2 * uVar10;
  if ((*(int *)(iVar4 + 0x38) == 0) || (local_4a = iVar11 + 0x36, *(int *)(iVar4 + 0x38) == 1)) {
    local_4a = iVar11 + 0x436;
  }
  local_4c = 0x4d42;
  local_46 = 0;
  local_44 = 0;
  if ((*(int *)(iVar4 + 0x38) == 0) || (*(int *)(iVar4 + 0x38) == 1)) {
    local_42 = 0x436;
  }
  else {
    local_42 = 0x36;
  }
  if (*(int *)(iVar4 + 0x38) == 1) {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x20))(*(int **)(iVar4 + 0x20),iVar4 + 0x4c);
    if (iVar4 != 0) goto LAB_1000530a;
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x4c);
    *piVar1 = *piVar1 + 2;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_4c,0xe,&local_14);
  if (iVar4 != 0) goto LAB_1000530a;
  if (local_14 != 0xe) {
    iVar4 = -0x7ffbffff;
  }
  if (iVar4 != 0) goto LAB_1000530a;
  local_38 = param_2[1];
  local_34 = *param_2;
  local_3c = 0x28;
  iVar4 = *(int *)(param_1 + 4);
  local_30 = 1;
  iVar2 = *(int *)(iVar4 + 0x38);
  if (iVar2 == 0) {
    local_2e = 8;
LAB_10005172:
    local_2c = 0;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        local_2e = 0x10;
      }
      else if (iVar2 == 4) {
        local_2e = 0x20;
      }
      else {
        local_2e = 0x18;
      }
      goto LAB_10005172;
    }
    local_2c = 1;
    local_2e = 8;
  }
  local_24 = 0x2e20;
  local_20 = 0x2e20;
  local_18 = 0;
  local_1c = 0;
  local_28 = iVar11;
  if (*(int *)(iVar4 + 0x38) == 1) {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x20))(*(int **)(iVar4 + 0x20),iVar4 + 0x48);
    if (iVar4 != 0) goto LAB_1000530a;
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x48);
    *piVar1 = *piVar1 + 0x14;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_3c,0x28,&local_14);
  if (iVar4 == 0) {
    if (local_14 != 0x28) {
      iVar4 = -0x7ffbffff;
    }
    if (iVar4 == 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x38);
      if ((iVar4 == 0) || (iVar4 == 1)) {
        uVar10 = 0;
        pbVar5 = local_44c + 2;
        do {
          pbVar6 = pbVar5 + 4;
          bVar8 = (byte)(uVar10 >> 5) & 7;
          *pbVar5 = (bVar8 * '\b' | bVar8) << 2 | bVar8 >> 1;
          bVar8 = (byte)(uVar10 >> 2) & 7;
          bVar9 = (byte)uVar10 & 3;
          uVar10 = uVar10 + 1;
          pbVar5[-1] = (bVar8 * '\b' | bVar8) << 2 | bVar8 >> 1;
          pbVar5[-2] = bVar9 | ((bVar9 * '\x04' | bVar9) << 2 | bVar9) << 2;
          pbVar5[1] = 0;
          pbVar5 = pbVar6;
        } while (pbVar6 < &local_4a);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_44c,0x400,&local_14);
        if (iVar4 != 0) goto LAB_1000530a;
        if (local_14 != 0x400) {
          iVar4 = -0x7ffbffff;
        }
        if (iVar4 != 0) goto LAB_1000530a;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x38) == 1) {
        local_50 = (void *)FUN_10007490(0x1080);
        local_8 = 0;
        puVar7 = (undefined4 *)0x0;
        if (local_50 != (void *)0x0) {
          puVar7 = FUN_10001000(local_50,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&local_3c);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)(*(int *)(param_1 + 4) + 0x44) = puVar7;
        pvVar3 = *(void **)(*(int *)(param_1 + 4) + 0x44);
        if (pvVar3 == (void *)0x0) {
          iVar4 = -0x7ffbfffe;
          goto LAB_1000530a;
        }
        FUN_100012b0(pvVar3);
      }
      iVar4 = 0;
    }
  }
LAB_1000530a:
  *unaff_FS_OFFSET = local_10;
  return iVar4;
}



/* ==== FUN_1000531d @ 1000531d ==== 
 * signature: undefined __cdecl FUN_1000531d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000531d-10005326
 */

void __cdecl
FUN_1000531d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005327 @ 10005327 ==== 
 * signature: undefined __stdcall FUN_10005327(void)
 * body: 10005327-10005333
 */

void FUN_10005327(void)

{
  int unaff_EBP;
  
  FUN_10007480(*(LPVOID *)(unaff_EBP + -0x4c));
  return;
}



/* ==== FUN_10005334 @ 10005334 ==== 
 * signature: undefined FUN_10005334(void)
 * body: 10005334-10005334
 */

void FUN_10005334(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005335 @ 10005335 ==== 
 * signature: undefined FUN_10005335(void)
 * body: 10005335-10005335
 */

void FUN_10005335(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005336 @ 10005336 ==== 
 * signature: undefined FUN_10005336(void)
 * body: 10005336-10005336
 */

void FUN_10005336(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005337 @ 10005337 ==== 
 * signature: undefined FUN_10005337(void)
 * body: 10005337-10005337
 */

void FUN_10005337(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005338 @ 10005338 ==== 
 * signature: undefined FUN_10005338(void)
 * body: 10005338-10005338
 */

void FUN_10005338(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005339 @ 10005339 ==== 
 * signature: undefined FUN_10005339(void)
 * body: 10005339-10005339
 */

void FUN_10005339(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000533a @ 1000533a ==== 
 * signature: undefined FUN_1000533a(void)
 * body: 1000533a-1000533a
 */

void FUN_1000533a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000533b @ 1000533b ==== 
 * signature: undefined FUN_1000533b(void)
 * body: 1000533b-1000533b
 */

void FUN_1000533b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000533c @ 1000533c ==== 
 * signature: undefined FUN_1000533c(void)
 * body: 1000533c-1000533c
 */

void FUN_1000533c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000533d @ 1000533d ==== 
 * signature: undefined FUN_1000533d(void)
 * body: 1000533d-1000533d
 */

void FUN_1000533d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000533e @ 1000533e ==== 
 * signature: undefined FUN_1000533e(void)
 * body: 1000533e-1000533e
 */

void FUN_1000533e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000533f @ 1000533f ==== 
 * signature: undefined FUN_1000533f(void)
 * body: 1000533f-1000533f
 */

void FUN_1000533f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005340 @ 10005340 ==== 
 * signature: undefined __cdecl FUN_10005340(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10005340-1000538e
 */

void __cdecl FUN_10005340(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + (uint)*param_2 * 8) >> 8);
    param_1[1] = (char)((ushort)*(undefined2 *)(param_4 + 0x18 + (uint)*param_2 * 8) >> 8);
    param_1[2] = (char)((ushort)*(undefined2 *)(param_4 + 0x1a + (uint)*param_2 * 8) >> 8);
    param_1 = param_1 + 3;
    param_2 = param_2 + 1;
  }
  return;
}



/* ==== FUN_10005390 @ 10005390 ==== 
 * signature: undefined __cdecl FUN_10005390(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10005390-100053ff
 */

void __cdecl FUN_10005390(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  while( true ) {
    if (param_3 == 0) {
      return;
    }
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar3 = (uint)(bVar2 >> 4);
    iVar1 = param_4 + uVar3 * 8;
    *param_1 = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + uVar3 * 8) >> 8);
    param_1[1] = (char)((ushort)*(undefined2 *)(iVar1 + 0x18) >> 8);
    param_1[2] = (char)((ushort)*(undefined2 *)(iVar1 + 0x1a) >> 8);
    if (param_3 == 1) break;
    uVar3 = (uint)(bVar2 & 0xf);
    param_3 = param_3 + -2;
    iVar1 = param_4 + uVar3 * 8;
    param_1[3] = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + uVar3 * 8) >> 8);
    param_1[4] = (char)((ushort)*(undefined2 *)(iVar1 + 0x18) >> 8);
    param_1[5] = (char)((ushort)*(undefined2 *)(iVar1 + 0x1a) >> 8);
    param_1 = param_1 + 6;
  }
  return;
}



/* ==== FUN_10005400 @ 10005400 ==== 
 * signature: undefined __cdecl FUN_10005400(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10005400-10005468
 */

void __cdecl FUN_10005400(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte local_1;
  
  if (param_3 != 0) {
    local_1 = *param_2;
    pbVar4 = param_2 + 1;
    bVar2 = 0x80;
    do {
      bVar3 = bVar2 & local_1;
      bVar2 = bVar2 >> 1;
      iVar1 = param_4 + (uint)(byte)(1 - (bVar3 == 0)) * 8;
      *param_1 = (char)((ushort)*(undefined2 *)(iVar1 + 0x16) >> 8);
      param_1[1] = (char)((ushort)*(undefined2 *)(iVar1 + 0x18) >> 8);
      param_1[2] = (char)((ushort)*(undefined2 *)(iVar1 + 0x1a) >> 8);
      if (bVar2 == 0) {
        local_1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar2 = 0x80;
      }
      param_3 = param_3 + -1;
      param_1 = param_1 + 3;
    } while (param_3 != 0);
  }
  return;
}



/* ==== FUN_10005470 @ 10005470 ==== 
 * signature: uint __stdcall FUN_10005470(int param_1, int param_2, byte * param_3)
 * body: 10005470-1000561a
 */

uint FUN_10005470(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(iVar1 + 0x28);
  if ((param_2 != iVar6) || (*(int *)(iVar1 + 0x30) <= param_2)) {
    return 0x80040001;
  }
  if (*(int *)(iVar1 + 0x40) == 1) {
    iVar6 = iVar6 + -1;
  }
  else {
    iVar6 = iVar6 + 1;
  }
  *(int *)(iVar1 + 0x28) = iVar6;
  puVar3 = (ushort *)FUN_10007490(*(SIZE_T *)(*(int *)(param_1 + 4) + 0x34));
  if (puVar3 == (ushort *)0x0) {
    return 0x80040002;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    iVar6 = *(int *)(iVar1 + 0x38);
    if (iVar6 == 3) {
      FUN_10005620((undefined1 *)puVar3,param_3,*(int *)(iVar1 + 0x2c));
    }
    else if (iVar6 == 4) {
      FUN_10005900((undefined1 *)puVar3,param_3,*(int *)(iVar1 + 0x2c));
    }
    else if (iVar6 == 2) {
      FUN_10005940(puVar3,param_3,*(int *)(iVar1 + 0x2c));
    }
    else {
      FUN_100056a0((byte *)puVar3,param_3,*(int *)(iVar1 + 0x2c),param_2);
    }
  }
  else {
    uVar4 = *(uint *)(iVar1 + 0x2c);
    if (*(int *)(iVar1 + 0x3c) == 1) {
      FUN_10005660((undefined1 *)puVar3,param_3,uVar4);
    }
    else {
      puVar8 = puVar3;
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)puVar8 = *(undefined4 *)param_3;
        param_3 = param_3 + 4;
        puVar8 = puVar8 + 2;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(byte *)puVar8 = *param_3;
        param_3 = param_3 + 1;
        puVar8 = (ushort *)((int)puVar8 + 1);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(iVar1 + 0x38);
  if (iVar6 == 1) {
    uVar4 = FUN_100012d0(*(void **)(iVar1 + 0x44),(undefined4 *)puVar3,*(uint *)(iVar1 + 0x34));
    local_4 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  }
  else {
    if ((iVar6 == 0) || (iVar5 = 0x36, iVar6 == 1)) {
      iVar5 = 0x436;
    }
    uVar4 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x24))
                      (*(int **)(iVar1 + 0x20),
                       iVar5 + ((*(int *)(iVar1 + 0x30) - param_2) + -1) * *(int *)(iVar1 + 0x34));
    if (uVar4 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      uVar4 = (**(code **)(*piVar2 + 0x1c))
                        (piVar2,puVar3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x34),&local_4);
    }
  }
  FUN_10007480(puVar3);
  if ((uVar4 == 0) && (*(int *)(*(int *)(param_1 + 4) + 0x34) != local_4)) {
    uVar4 = 0x80040001;
  }
  return (uVar4 == 0) - 1 & uVar4;
}



/* ==== FUN_10005620 @ 10005620 ==== 
 * signature: undefined __cdecl FUN_10005620(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10005620-10005653
 */

void __cdecl FUN_10005620(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1[2] = *param_2;
    param_1[1] = param_2[1];
    *param_1 = param_2[2];
    param_1 = param_1 + 3;
    param_2 = param_2 + 3;
  }
  return;
}



/* ==== FUN_10005660 @ 10005660 ==== 
 * signature: undefined __cdecl FUN_10005660(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10005660-10005699
 */

void __cdecl FUN_10005660(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1[2] = *param_2;
    param_1[1] = param_2[1];
    *param_1 = param_2[2];
    param_1[3] = param_2[3];
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  return;
}



/* ==== FUN_100056a0 @ 100056a0 ==== 
 * signature: undefined __cdecl FUN_100056a0(byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 100056a0-10005847
 */

void __cdecl FUN_100056a0(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  
  local_12 = 0;
  FUN_10005890(param_4);
  while (param_3 != 0) {
    param_3 = param_3 + -1;
    if (local_12 == 0) {
      uVar5 = FUN_10005850();
      local_10 = (short)((ulonglong)uVar5 % 0x3f) + -0x1f;
      uVar5 = FUN_10005850();
      local_e = (short)((ulonglong)uVar5 % 0x3f) + -0x1f;
      uVar5 = FUN_10005850();
      local_c = (short)((ulonglong)uVar5 % 0x7f) + -0x3f;
      uVar4 = FUN_10005850();
      local_12 = (uVar4 & 0xf) + 0x10;
    }
    bVar1 = *param_2;
    local_12 = local_12 + -1;
    uVar4 = (ushort)bVar1 + local_10;
    if ((short)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0xff < (short)uVar4) {
      uVar4 = 0xff;
    }
    bVar2 = param_2[1];
    uVar4 = (uVar4 & 0xe0) >> 5;
    uVar6 = (ushort)bVar2 + local_e;
    if ((short)uVar6 < 0) {
      uVar6 = 0;
    }
    else if (0xff < (short)uVar6) {
      uVar6 = 0xff;
    }
    bVar3 = param_2[2];
    uVar6 = (uVar6 & 0xe0) >> 5;
    uVar7 = (ushort)bVar3 + local_c;
    if ((short)uVar7 < 0) {
      uVar7 = 0;
    }
    else if (0xff < (short)uVar7) {
      uVar7 = 0xff;
    }
    uVar7 = (uVar7 & 0xc0) >> 6;
    param_2 = param_2 + 3;
    local_10 = (local_10 - ((uVar4 * 8 | uVar4) << 2 | (short)uVar4 >> 1)) + (ushort)bVar1;
    *param_1 = ((char)uVar4 << 3 | (byte)uVar6) << 2 | (byte)uVar7;
    local_e = (local_e - ((uVar6 * 8 | uVar6) << 2 | (short)uVar6 >> 1)) + (ushort)bVar2;
    local_c = (local_c - (((uVar7 * 4 | uVar7) << 2 | uVar7) << 2 | uVar7)) + (ushort)bVar3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_10005850 @ 10005850 ==== 
 * signature: undefined __stdcall FUN_10005850(void)
 * body: 10005850-10005881
 */

void FUN_10005850(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&DAT_1000b5f8)[DAT_1000b0b8];
  uVar2 = (DAT_1000b0b8 - 0xf & 0x1f) + 6;
  DAT_1000b0b8 = DAT_1000b0b8 + 1 & 0x1f;
  (&DAT_1000b5e0)[uVar2] = (&DAT_1000b5e0)[uVar2] ^ uVar1;
  (&DAT_1000b5f8)[uVar2 & 0x1f] = (&DAT_1000b5f8)[uVar2 & 0x1f] ^ uVar1;
  return;
}



/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: undefined __cdecl FUN_10005890(int param_1)
 * body: 10005890-100058f8
 */

void __cdecl FUN_10005890(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_80 [32];
  
  puVar3 = &DAT_1000b038;
  puVar4 = &DAT_1000b5f8;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_10005850();
  }
  puVar3 = local_80;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = FUN_10005850();
    *puVar3 = uVar1;
    puVar3 = puVar4;
  } while (puVar4 < &stack0x00000000);
  puVar3 = local_80;
  puVar4 = &DAT_1000b5f8;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_1000b0b8 = 0;
  return;
}



/* ==== FUN_10005900 @ 10005900 ==== 
 * signature: undefined __cdecl FUN_10005900(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 10005900-1000593f
 */

void __cdecl FUN_10005900(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1[2] = *param_2;
    param_1[1] = param_2[1];
    *param_1 = param_2[2];
    param_1[3] = 0xff;
    param_1 = param_1 + 4;
    param_2 = param_2 + 3;
  }
  return;
}



/* ==== FUN_10005940 @ 10005940 ==== 
 * signature: undefined __cdecl FUN_10005940(ushort * param_1, byte * param_2, int param_3)
 * body: 10005940-10005998
 */

void __cdecl FUN_10005940(ushort *param_1,byte *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = ((*param_2 & 0xf8) << 5 | param_2[1] & 0xf8) << 2 | (ushort)(param_2[2] >> 3);
    param_1 = param_1 + 1;
    param_2 = param_2 + 3;
  }
  return;
}



/* ==== FUN_100059a0 @ 100059a0 ==== 
 * signature: int __stdcall FUN_100059a0(int param_1)
 * body: 100059a0-10005a39
 */

int FUN_100059a0(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c [3];
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x38) == 1) {
    FUN_10001300(*(void **)(*(int *)(param_1 + 4) + 0x44),local_c);
    pvVar1 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x44);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_100010a0((int)pvVar1);
      FUN_10007480(pvVar1);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4,*(undefined4 *)(*(int *)(param_1 + 4) + 0x4c));
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,&stack0xfffffff0,4,local_c);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = 0;
    if (piVar4 != (int *)0x4) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  return 0;
}



/* ==== FUN_10005a40 @ 10005a40 ==== 
 * signature: undefined4 __stdcall FUN_10005a40(int param_1, undefined4 param_2)
 * body: 10005a40-10005a52
 */

undefined4 FUN_10005a40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  return 0;
}



/* ==== FUN_10005a60 @ 10005a60 ==== 
 * signature: int __stdcall FUN_10005a60(int param_1)
 * body: 10005a60-10005b76
 */

int FUN_10005a60(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iStack_2c;
  undefined **ppuStack_28;
  int *piStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  int *piStack_18;
  int local_8 [2];
  
  piStack_18 = local_8;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_1c = &DAT_1000a280;
  puStack_20 = &DAT_1000a1e0;
  ppuStack_28 = (undefined **)0x10005a83;
  iVar1 = (**(code **)(*piStack_24 + 0xc))();
  if (iVar1 == 0) {
    ppuStack_28 = &puStack_1c;
    iStack_2c = local_8[0];
    iVar1 = (**(code **)(*piStack_18 + 0x28))();
    if (iVar1 != 0) {
      (**(code **)(*piStack_24 + 8))();
      return iVar1;
    }
    ppuVar4 = ppuStack_28;
    iVar1 = (**(code **)(*ppuStack_28 + 0xc))(ppuStack_28,0);
    if (iVar1 != 0) {
      (**(code **)(iRam00000002 + 8))(2);
      (**(code **)(iRam00000002 + 8))(2);
      return iVar1;
    }
    piVar2 = (int *)&stack0xffffffca;
    piVar3 = (int *)0x2;
    iVar1 = (**(code **)(iRam00000002 + 0x14))(2,piVar2,2,&iStack_2c);
    if (ppuVar4 != (undefined **)0x2) {
      iVar1 = -0x7ffbffff;
    }
    if (iVar1 != 0) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
      (**(code **)(*piVar2 + 8))(piVar2);
      (**(code **)(*piVar2 + 8))(piVar2);
      return iVar1;
    }
    if (((char)((uint)piVar2 >> 0x10) != 'B') || (iVar1 = 0, (char)((uint)piVar2 >> 0x18) != 'M')) {
      iVar1 = 1;
    }
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}



/* ==== FUN_10005b80 @ 10005b80 ==== 
 * signature: undefined4 __stdcall FUN_10005b80(void)
 * body: 10005b80-10005b84
 */

undefined4 FUN_10005b80(void)

{
  return 0;
}



/* ==== FUN_10005b90 @ 10005b90 ==== 
 * signature: undefined4 __stdcall FUN_10005b90(undefined4 param_1, undefined4 * param_2)
 * body: 10005b90-10005ba2
 */

undefined4 FUN_10005b90(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: undefined4 __stdcall FUN_10005bb0(undefined4 param_1, undefined4 * param_2)
 * body: 10005bb0-10005bc2
 */

undefined4 FUN_10005bb0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10005bd0 @ 10005bd0 ==== 
 * signature: undefined4 __stdcall FUN_10005bd0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10005bd0-10005be2
 */

undefined4 FUN_10005bd0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}



/* ==== FUN_10005bf0 @ 10005bf0 ==== 
 * signature: undefined4 __stdcall FUN_10005bf0(undefined4 param_1, undefined4 * param_2)
 * body: 10005bf0-10005c02
 */

undefined4 FUN_10005bf0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* ==== FUN_10005c10 @ 10005c10 ==== 
 * signature: undefined4 __stdcall FUN_10005c10(void)
 * body: 10005c10-10005c14
 */

undefined4 FUN_10005c10(void)

{
  return 0;
}



/* ==== FUN_10005c20 @ 10005c20 ==== 
 * signature: undefined4 __stdcall FUN_10005c20(void)
 * body: 10005c20-10005c24
 */

undefined4 FUN_10005c20(void)

{
  return 0;
}



/* ==== FUN_10005c30 @ 10005c30 ==== 
 * signature: undefined4 __stdcall FUN_10005c30(undefined4 param_1, undefined4 * param_2)
 * body: 10005c30-10005c42
 */

undefined4 FUN_10005c30(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  return 0;
}



/* ==== FUN_10005c50 @ 10005c50 ==== 
 * signature: undefined4 __stdcall FUN_10005c50(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10005c50-10005c89
 */

undefined4 FUN_10005c50(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0xbcc00e6a;
    param_3[1] = 0x11cfb303;
    param_3[2] = 0x83294;
    param_3[3] = 0xc30d1607;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_10005c90 @ 10005c90 ==== 
 * signature: int __stdcall FUN_10005c90(int param_1, int * param_2, int * param_3)
 * body: 10005c90-10006734;1000674c-10006ba0
 */

int FUN_10005c90(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  void *this;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint local_ce8;
  uint local_ce4;
  undefined4 local_ce0;
  undefined4 local_cdc;
  undefined4 local_cd8;
  int local_cd4;
  short local_cd0;
  short local_cce;
  int local_cc8;
  int local_cc4;
  undefined2 local_cc0 [1024];
  undefined4 local_4c0;
  uint local_4bc;
  uint local_4b8;
  undefined4 local_c4;
  short local_c0 [8];
  undefined2 local_b0 [2];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  ushort local_8e;
  int local_8c;
  int local_7c;
  int local_78;
  undefined4 local_74;
  uint local_70;
  ushort local_6a;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58 [2];
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  undefined2 local_14;
  char local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006735;
  *unaff_FS_OFFSET = &local_10;
  local_38 = (void *)CONCAT13(1,(undefined3)local_38);
  local_58[0] = 1;
  iVar3 = FUN_10003ea0(param_3,&DAT_1000a1d0);
  if ((iVar3 == 0) || (param_2 == (int *)0x0)) goto LAB_10006b89;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000a1e0,&DAT_1000a240,&local_18);
  if (iVar3 != 0) goto LAB_10006b8e;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000a1e0,&DAT_1000a280,&local_1c);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    goto LAB_10006b8e;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x24) != '\0')) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  iVar3 = (**(code **)(*local_18 + 0xc))(local_18,s_kMoaCfFormat_BMP_1000b0f0,&local_14);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    goto LAB_10006b8e;
  }
  local_ac = 0;
  local_b0[0] = local_14;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 2;
  iVar3 = (**(code **)(*local_1c + 0x24))
                    (local_1c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),local_b0,
                     *(int *)(param_1 + 4) + 0x20);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    goto LAB_10006b8e;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,0,2);
  if (iVar3 != 0) {
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    goto LAB_10006b8e;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,local_c0,0xe,&local_30);
  if ((iVar3 == 0) && (local_30 != 0xe)) {
    iVar3 = -0x7ffbffff;
  }
  if (iVar3 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
    goto LAB_10006b8e;
  }
  if (local_c0[0] == 0x4d42) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_60,4,&local_30);
    if ((iVar3 == 0) && (local_30 != 4)) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_1c + 8))(local_1c);
      goto LAB_10006b8e;
    }
    if (local_60 != 0x28) {
      if (local_60 == 0xc) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_70,8,&local_30);
        local_74 = 0xc;
        if ((iVar3 == 0) && (local_30 != 8)) {
          iVar3 = -0x7ffbffff;
        }
        if (iVar3 != 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          goto LAB_10006b8e;
        }
        bVar2 = false;
        local_20 = (uint)local_6a;
        if (local_20 == 1) {
          iVar3 = 2;
        }
        else if (local_20 == 4) {
          iVar3 = 0x10;
        }
        else if (local_20 == 8) {
          iVar3 = 0x100;
        }
        else {
          iVar3 = 0;
        }
        local_2c = local_70 & 0xffff;
        local_11 = '\0';
        local_3c = local_70 >> 0x10;
        iVar11 = iVar3;
        goto LAB_1000622a;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_1c + 8))(local_1c);
      goto LAB_10006b89;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_98,0x24,&local_30);
    local_9c = 0x28;
    if ((iVar3 == 0) && (local_30 != 0x24)) {
      iVar3 = -0x7ffbffff;
    }
    if (iVar3 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_1c + 8))(local_1c);
      goto LAB_10006b8e;
    }
    bVar2 = true;
    local_2c = local_98;
    if ((int)local_94 < 1) {
      local_3c = -local_94;
    }
    else {
      local_3c = local_94;
    }
    local_58[0] = (uint)((int)local_94 >= 1);
    uVar4 = (uint)local_8e;
    iVar3 = local_78;
    if (((uVar4 == 8) || (uVar4 == 4)) || (uVar4 == 1)) {
      local_20._0_1_ = (byte)local_8e;
      if (local_7c == 0) {
        local_7c = 1 << ((byte)local_20 & 0x1f);
      }
      if (local_78 == 0) {
        iVar3 = 1 << ((byte)local_20 & 0x1f);
      }
    }
    local_11 = '\0';
    iVar11 = local_7c;
    local_20 = uVar4;
    if ((local_8c != 1) && (local_8c != 2)) {
      if (local_8c == 3) {
        local_38 = (void *)((uint)local_38 & 0xffffff);
        if ((uVar4 == 0x10) || (uVar4 == 0x20)) {
          iVar3 = 3;
          iVar11 = 3;
          goto LAB_1000622a;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
      }
      else {
        if (local_8c == 0) {
          local_38 = (void *)CONCAT13(1,(undefined3)local_38);
          if (uVar4 == 0x10) {
            local_48 = 0x7c00;
            local_4c = 0x3e0;
            local_50 = 0x1f;
          }
          else if (uVar4 == 0x20) {
            local_48 = 0xff0000;
            local_4c = 0xff00;
            local_50 = 0xff;
          }
          goto LAB_1000622a;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
      }
      goto LAB_10006b89;
    }
    local_11 = '\x01';
LAB_1000622a:
    if (bVar2) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      local_24 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_4c0,iVar11 * 4,&local_30);
      if ((local_24 == 0) && (local_30 != iVar11 * 4)) {
        local_24 = -0x7ffbffff;
      }
      if (local_24 != 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        iVar3 = local_24;
        goto LAB_10006b8e;
      }
      if (local_38._3_1_ == '\0') {
        local_48 = local_4c0;
        local_4c = local_4bc;
        local_50 = local_4b8;
      }
      else {
        local_cc8 = iVar3;
        local_cc4 = iVar11;
        if (0 < iVar11) {
          puVar8 = (undefined1 *)((int)&local_4c0 + 2);
          puVar10 = local_cc0;
          iVar12 = iVar11;
          do {
            *puVar10 = 0;
            puVar10[1] = CONCAT11(*puVar8,*puVar8);
            puVar10[2] = CONCAT11(puVar8[-1],puVar8[-1]);
            iVar12 = iVar12 + -1;
            puVar10[3] = CONCAT11(puVar8[-2],puVar8[-2]);
            puVar8 = puVar8 + 4;
            puVar10 = puVar10 + 4;
          } while (iVar12 != 0);
        }
      }
    }
    else {
      local_28 = 0;
      local_cc8 = iVar3;
      local_cc4 = iVar11;
      if (0 < iVar11) {
        puVar10 = local_cc0;
        do {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          local_24 = (**(code **)(*piVar1 + 0x14))(piVar1,(int)&local_c4 + 1,3,&local_30);
          if ((local_24 == 0) && (local_30 != 3)) {
            local_24 = -0x7ffbffff;
          }
          if (local_24 != 0) {
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*local_18 + 8))(local_18);
            (**(code **)(*local_1c + 8))(local_1c);
            iVar3 = local_24;
            goto LAB_10006b8e;
          }
          *puVar10 = 0;
          local_28 = local_28 + 1;
          puVar10[1] = CONCAT11(local_c4._3_1_,local_c4._3_1_);
          puVar10[2] = CONCAT11(local_c4._2_1_,local_c4._2_1_);
          iVar3 = local_28;
          puVar10[3] = CONCAT11(local_c4._1_1_,local_c4._1_1_);
          puVar10 = puVar10 + 4;
        } while (iVar3 < iVar11);
      }
    }
    if (((local_20 == 8) || (local_20 == 4)) || (local_20 == 1)) {
      local_44 = 2;
LAB_100064c5:
      uVar9 = 2;
      local_40 = 0;
    }
    else {
      if (local_20 == 0x20) {
        local_44 = 1;
        goto LAB_100064c5;
      }
      if ((local_20 != 0x10) && (local_20 != 0x18)) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        goto LAB_10006b89;
      }
      local_44 = 0;
      uVar9 = 1;
    }
    local_64 = local_2c;
    local_68 = local_3c;
    local_c4 = *param_2;
    iVar3 = (**(code **)(local_c4 + 0x14))(param_2,uVar9,&local_44,1,&local_68,0,1,local_58);
    if (iVar3 == 0) {
      local_ce8 = local_68;
      local_ce4 = local_64;
      local_cdc = 0x48;
      local_ce0 = 0x48;
      local_cd4 = local_44;
      local_cd8 = 0;
      if (local_44 == 0) {
        local_cd0 = 3;
        local_cce = 8;
      }
      else if (local_44 == 1) {
        local_cd0 = 4;
        local_cce = 8;
      }
      else {
        local_cd0 = 1;
        local_cce = (short)local_20;
      }
      iVar3 = (**(code **)(local_c4 + 0x18))(param_2,&local_ce8);
      if (iVar3 != 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        goto LAB_10006b8e;
      }
      iVar3 = local_20 * local_2c + 7;
      local_5c = ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) + 3U & 0xfffffffc;
      iVar3 = (int)local_cce * local_2c + 7;
      local_34 = ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) * (int)local_cd0 + 3U & 0xfffffffc;
      if (local_11 == '\0') {
        puVar6 = (uint *)FUN_10007490(local_34);
        if (puVar6 == (uint *)0x0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          iVar3 = -0x7ffbfffe;
          goto LAB_10006b8e;
        }
        puVar7 = (uint *)FUN_10007490(local_5c);
        if (puVar7 == (uint *)0x0) {
          FUN_10007480(puVar6);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          iVar3 = -0x7ffbfffe;
          goto LAB_10006b8e;
        }
        if (local_58[0] == 0) {
          local_28 = 0;
        }
        else {
          local_28 = local_3c - 1;
        }
        while ((-1 < local_28 && (local_28 < (int)local_3c))) {
          iVar3 = -0x7ffbffff;
          if (local_11 != '\x01') {
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,puVar7,local_5c,&local_30);
          }
          if (iVar3 != 0) {
LAB_10006a81:
            FUN_10007480(puVar6);
            FUN_10007480(puVar7);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*local_18 + 8))(local_18);
            (**(code **)(*local_1c + 8))(local_1c);
            goto LAB_10006b89;
          }
          iVar3 = 0;
          if (local_30 != local_5c) {
            iVar3 = -0x7ffbffff;
          }
          if (iVar3 != 0) goto LAB_10006a81;
          puVar15 = puVar6;
          if (local_20 == 1) {
            puVar15 = puVar7;
            if (local_44 != 2) {
              FUN_10005400((undefined1 *)puVar6,(byte *)puVar7,local_2c,(int)&local_cd4);
              puVar15 = puVar6;
            }
          }
          else if (local_20 == 4) {
            puVar15 = puVar7;
            if (local_44 != 2) {
              FUN_10005390((undefined1 *)puVar6,(byte *)puVar7,local_2c,(int)&local_cd4);
              puVar15 = puVar6;
            }
          }
          else if (local_20 == 8) {
            puVar15 = puVar7;
            if (local_44 != 2) {
              FUN_10005340((undefined1 *)puVar6,(byte *)puVar7,local_2c,(int)&local_cd4);
              puVar15 = puVar6;
            }
          }
          else if (local_20 == 0x10) {
            uVar4 = local_48;
            uVar13 = local_4c;
            uVar14 = local_50;
            if (local_38._3_1_ != '\0') {
              uVar4 = 0x7c00;
              uVar13 = 0x3e0;
              uVar14 = 0x1f;
            }
            FUN_10006d20((byte *)puVar6,(ushort *)puVar7,local_2c,uVar4,uVar13,uVar14);
          }
          else if (local_20 == 0x18) {
            FUN_10005620((undefined1 *)puVar6,(undefined1 *)puVar7,local_2c);
          }
          else if (local_44 == 1) {
            uVar4 = local_48;
            uVar13 = local_4c;
            uVar14 = local_50;
            if (local_38._3_1_ != '\0') {
              uVar4 = 0xff0000;
              uVar13 = 0xff00;
              uVar14 = 0xff;
            }
            FUN_10006bb0((undefined1 *)puVar6,puVar7,local_2c,uVar4,uVar13,uVar14,0xff000000);
          }
          else {
            uVar4 = local_48;
            uVar13 = local_4c;
            uVar14 = local_50;
            if (local_38._3_1_ != '\0') {
              uVar4 = 0xff0000;
              uVar13 = 0xff00;
              uVar14 = 0xff;
            }
            FUN_10006c90((undefined1 *)puVar6,puVar7,local_2c,uVar4,uVar13,uVar14);
          }
          local_24 = (**(code **)(local_c4 + 0x1c))(param_2,local_28,puVar15,local_34);
          if (local_24 != 0) {
            FUN_10007480(puVar6);
            FUN_10007480(puVar7);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*local_18 + 8))(local_18);
            (**(code **)(*local_1c + 8))(local_1c);
            iVar3 = local_24;
            goto LAB_10006b8e;
          }
          if (local_58[0] == 0) {
            local_28 = local_28 + 1;
          }
          else {
            local_28 = local_28 + -1;
          }
          local_24 = 0;
        }
        FUN_10007480(puVar6);
        FUN_10007480(puVar7);
      }
      else {
        local_38 = (void *)FUN_10007490(0x1080);
        local_8 = 0;
        puVar5 = (undefined4 *)0x0;
        if (local_38 != (void *)0x0) {
          puVar5 = FUN_10001000(local_38,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&local_9c);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)(*(int *)(param_1 + 4) + 0x44) = puVar5;
        this = *(void **)(*(int *)(param_1 + 4) + 0x44);
        if (this == (void *)0x0) {
          iVar3 = -0x7ffbfffe;
          goto LAB_10006b8e;
        }
        if (local_8c == 1) {
          iVar3 = FUN_10001130(this,param_2,local_2c,local_3c,&local_cd4,local_58[0]);
        }
        else {
          iVar3 = FUN_100011f0(this,param_2,local_2c,local_3c,&local_cd4,local_58[0]);
        }
        if (iVar3 != 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 0x10))(piVar1);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*local_18 + 8))(local_18);
          (**(code **)(*local_1c + 8))(local_1c);
          goto LAB_10006b8e;
        }
      }
      iVar3 = (**(code **)(local_c4 + 0x20))(param_2);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
        iVar3 = 0;
      }
      else {
        (**(code **)(*piVar1 + 0x10))();
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*local_18 + 8))(local_18);
        (**(code **)(*local_1c + 8))(local_1c);
      }
      goto LAB_10006b8e;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*local_18 + 8))(local_18);
    (**(code **)(*local_1c + 8))(local_1c);
  }
LAB_10006b89:
  iVar3 = -0x7ffbffff;
LAB_10006b8e:
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}



/* ==== FUN_10006735 @ 10006735 ==== 
 * signature: undefined __cdecl FUN_10006735(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006735-1000673e
 */

void __cdecl
FUN_10006735(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000673f @ 1000673f ==== 
 * signature: undefined __stdcall FUN_1000673f(void)
 * body: 1000673f-1000674b
 */

void FUN_1000673f(void)

{
  int unaff_EBP;
  
  FUN_10007480(*(LPVOID *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_10006bb0 @ 10006bb0 ==== 
 * signature: undefined __cdecl FUN_10006bb0(undefined1 * param_1, uint * param_2, int param_3, uint param_4, uint param_5, uint param_6, uint param_7)
 * body: 10006bb0-10006c5a
 */

void __cdecl
FUN_10006bb0(undefined1 *param_1,uint *param_2,int param_3,uint param_4,uint param_5,uint param_6,
            uint param_7)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar2 = FUN_10006c60(param_4);
  bVar3 = FUN_10006c60(param_5);
  bVar4 = FUN_10006c60(param_6);
  bVar5 = FUN_10006c60(param_7);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    param_1[2] = (char)((param_6 & uVar1) >> (bVar4 & 0x1f));
    param_1[1] = (char)((param_5 & uVar1) >> (bVar3 & 0x1f));
    *param_1 = (char)((param_4 & uVar1) >> (bVar2 & 0x1f));
    param_1[3] = (char)((param_7 & uVar1) >> (bVar5 & 0x1f));
    param_1 = param_1 + 4;
  }
  return;
}



/* ==== FUN_10006c60 @ 10006c60 ==== 
 * signature: char __cdecl FUN_10006c60(uint param_1)
 * body: 10006c60-10006c85
 */

char __cdecl FUN_10006c60(uint param_1)

{
  if ((char)param_1 != '\0') {
    return '\0';
  }
  if ((char)(param_1 >> 8) != '\0') {
    return '\b';
  }
  return (-((param_1 & 0xff0000) == 0) & 8U) + 0x10;
}



/* ==== FUN_10006c90 @ 10006c90 ==== 
 * signature: undefined __cdecl FUN_10006c90(undefined1 * param_1, uint * param_2, int param_3, uint param_4, uint param_5, uint param_6)
 * body: 10006c90-10006d1a
 */

void __cdecl
FUN_10006c90(undefined1 *param_1,uint *param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = FUN_10006c60(param_4);
  bVar3 = FUN_10006c60(param_5);
  bVar4 = FUN_10006c60(param_6);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    param_1[2] = (char)((param_6 & uVar1) >> (bVar4 & 0x1f));
    param_1[1] = (char)((param_5 & uVar1) >> (bVar3 & 0x1f));
    *param_1 = (char)((param_4 & uVar1) >> (bVar2 & 0x1f));
    param_1 = param_1 + 3;
  }
  return;
}



/* ==== FUN_10006d20 @ 10006d20 ==== 
 * signature: undefined __cdecl FUN_10006d20(byte * param_1, ushort * param_2, int param_3, uint param_4, uint param_5, uint param_6)
 * body: 10006d20-10006e18
 */

void __cdecl
FUN_10006d20(byte *param_1,ushort *param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  byte bVar2;
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  byte local_c [4];
  byte local_8 [4];
  byte local_4 [4];
  
  FUN_10006e20(param_4,(int *)local_c,(int *)local_18);
  FUN_10006e20(param_5,(int *)local_8,(int *)local_14);
  FUN_10006e20(param_6,(int *)local_4,(int *)local_10);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = (uint)*param_2;
    param_2 = param_2 + 1;
    bVar2 = (byte)((uVar1 & param_4) >> (local_c[0] & 0x1f));
    *param_1 = bVar2 >> (local_18[0] * '\x02' - 8U & 0x1f) | bVar2 << (8U - local_18[0] & 0x1f);
    bVar2 = (byte)((param_5 & uVar1) >> (local_8[0] & 0x1f));
    param_1[1] = bVar2 >> (local_14[0] * '\x02' - 8U & 0x1f) | bVar2 << (8U - local_14[0] & 0x1f);
    bVar2 = (byte)((param_6 & uVar1) >> (local_4[0] & 0x1f));
    param_1[2] = bVar2 >> (local_10[0] * '\x02' - 8U & 0x1f) | bVar2 << (8U - local_10[0] & 0x1f);
    param_1 = param_1 + 3;
  }
  return;
}



/* ==== FUN_10006e20 @ 10006e20 ==== 
 * signature: undefined __cdecl FUN_10006e20(uint param_1, int * param_2, int * param_3)
 * body: 10006e20-10006e75
 */

void __cdecl FUN_10006e20(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  *param_3 = 0;
  do {
    if ((param_1 & 1 << ((byte)*param_2 & 0x1f)) != 0) {
      iVar1 = *param_2;
      iVar2 = iVar1 + 1;
      do {
        if ((param_1 & 1 << ((byte)iVar2 & 0x1f)) == 0) {
          *param_3 = iVar2 - iVar1;
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x10);
      *param_3 = iVar2 - iVar1;
      return;
    }
    iVar2 = *param_2 + 1;
    *param_2 = iVar2;
  } while (iVar2 < 0x10);
  return;
}



/* ==== FUN_10006e80 @ 10006e80 ==== 
 * signature: uint __stdcall FUN_10006e80(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10006e80-10007053
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_10006e80(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  char **ppcStack_d8;
  undefined4 uStack_d4;
  int **ppiStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  char **ppcStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  char *pcStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  int local_14 [5];
  
  local_14[1] = 0xbcc00e6a;
  local_14[2] = 0x11cfb303;
  local_14[3] = 0x83294;
  local_14[4] = 0xc30d1607;
  piStack_28 = local_14;
  puStack_2c = &DAT_1000a190;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  puStack_30 = &DAT_1000a300;
  uStack_34 = param_3;
  piStack_38 = param_2;
  piStack_3c = (int *)0x10006ec8;
  uVar2 = (*pcVar1)();
  if (uVar2 == 0) {
    piStack_3c = (int *)&DAT_1000b19c;
    uStack_40 = 0;
    puStack_44 = &DAT_1000b198;
    uStack_48 = 9;
    piStack_4c = piStack_28;
    piStack_50 = (int *)0x10006ee8;
    uVar2 = (**(code **)(*piStack_28 + 0x18))();
    if (uVar2 == 0) {
      piStack_50 = (int *)s_FileExts_1000b18c;
      uStack_54 = 0;
      pcStack_58 = s___bmp____dib____rle_1000b178;
      uStack_5c = 9;
      piStack_60 = piStack_3c;
      piStack_64 = (int *)0x10006f08;
      uVar2 = (**(code **)(*piStack_3c + 0x18))();
      if (uVar2 == 0) {
        piStack_64 = (int *)s_FileTypes_1000b16c;
        uStack_68 = 0;
        puStack_6c = &DAT_1000b164;
        uStack_70 = 9;
        piStack_74 = piStack_50;
        piStack_78 = (int *)0x10006f28;
        uVar2 = (**(code **)(*piStack_50 + 0x18))();
        if (uVar2 == 0) {
          piStack_78 = (int *)s_MimeType_1000b158;
          uStack_7c = 0;
          pcStack_80 = s_image_bmp_1000b14c;
          uStack_84 = 9;
          piStack_88 = piStack_64;
          piStack_8c = (int *)0x10006f48;
          uVar2 = (**(code **)(*piStack_64 + 0x18))();
          if (uVar2 == 0) {
            piStack_8c = (int *)s_MacScrapTypes_1000b13c;
            uStack_90 = 0;
            puStack_94 = &DAT_1000b164;
            uStack_98 = 9;
            piStack_9c = piStack_78;
            pcStack_a0 = (char *)0x10006f68;
            uVar2 = (**(code **)(*piStack_78 + 0x18))();
            if (uVar2 == 0) {
              pcStack_a0 = s_Format_1000b134;
              uStack_a4 = 0;
              pcStack_a8 = s_kMoaCfFormat_BMP_1000b0f0;
              uStack_ac = 9;
              piStack_b0 = piStack_8c;
              ppcStack_b4 = (char **)0x10006f88;
              uVar2 = (**(code **)(*piStack_8c + 0x18))();
              if (uVar2 == 0) {
                ppcStack_b4 = &pcStack_a0;
                puStack_b8 = &DAT_1000a1b0;
                puStack_bc = &DAT_1000a300;
                uStack_c0 = param_3;
                piStack_c4 = param_2;
                piStack_c8 = (int *)0x10006fa3;
                uVar2 = (*pcVar1)();
                if (uVar2 == 0) {
                  ppiStack_d0 = &piStack_b0;
                  piStack_c8 = (int *)s_ProvidedReceptors_1000b120;
                  uStack_cc = 0x10;
                  uStack_d4 = 8;
                  ppcStack_d8 = ppcStack_b4;
                  pcStack_dc = (char *)0x10006fc3;
                  uVar2 = (**(code **)(*ppcStack_b4 + 0x18))();
                  if (uVar2 == 0) {
                    iStack_e4 = (int)&uStack_cc + 3;
                    pcStack_dc = s_HasUI_1000b118;
                    uStack_e0 = 1;
                    uStack_cc = CONCAT13(1,(undefined3)uStack_cc);
                    uStack_e8 = 6;
                    piStack_ec = piStack_c8;
                    uVar2 = (**(code **)(*piStack_c8 + 0x18))();
                    if (uVar2 == 0) {
                      uVar2 = (*pcVar1)();
                      if (uVar2 == 0) {
                        uVar2 = (**(code **)(pcStack_dc + 0x18))(&pcStack_dc,8,&piStack_ec,0x10);
                        if (uVar2 == 0) {
                          uVar2 = (**(code **)(s_UnderstoodReceptors_1000b104._0_4_ + 0x18))
                                            (s_UnderstoodReceptors_1000b104,6,&stack0xfffffefb,1,
                                             s_HasUI_1000b118);
                          uVar2 = (uVar2 == 0) - 1 & uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* ==== FUN_10007060 @ 10007060 ==== 
 * signature: undefined4 __stdcall FUN_10007060(undefined4 param_1, undefined4 param_2, char * param_3)
 * body: 10007060-1000708e
 */

undefined4 FUN_10007060(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = s_Please_write_GetErrorString_meth_1000b1a4;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}



/* ==== _JumpToContinuation @ 10007090 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 10007090-100070bd
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x100070bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_100070be @ 100070be ==== 
 * signature: undefined __stdcall FUN_100070be(void)
 * body: 100070be-100070c4
 */

void FUN_100070be(void)

{
  return;
}



/* ==== FUN_100070c5 @ 100070c5 ==== 
 * signature: undefined FUN_100070c5(void)
 * body: 100070c5-100070c5
 */

void FUN_100070c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070c6 @ 100070c6 ==== 
 * signature: undefined FUN_100070c6(void)
 * body: 100070c6-100070c6
 */

void FUN_100070c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070c7 @ 100070c7 ==== 
 * signature: undefined FUN_100070c7(void)
 * body: 100070c7-100070c7
 */

void FUN_100070c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070c8 @ 100070c8 ==== 
 * signature: undefined FUN_100070c8(void)
 * body: 100070c8-100070c8
 */

void FUN_100070c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070c9 @ 100070c9 ==== 
 * signature: undefined FUN_100070c9(void)
 * body: 100070c9-100070c9
 */

void FUN_100070c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070ca @ 100070ca ==== 
 * signature: undefined FUN_100070ca(void)
 * body: 100070ca-100070ca
 */

void FUN_100070ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070cb @ 100070cb ==== 
 * signature: undefined FUN_100070cb(void)
 * body: 100070cb-100070cb
 */

void FUN_100070cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070cc @ 100070cc ==== 
 * signature: undefined FUN_100070cc(void)
 * body: 100070cc-100070cc
 */

void FUN_100070cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070cd @ 100070cd ==== 
 * signature: undefined FUN_100070cd(void)
 * body: 100070cd-100070cd
 */

void FUN_100070cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070ce @ 100070ce ==== 
 * signature: undefined FUN_100070ce(void)
 * body: 100070ce-100070ce
 */

void FUN_100070ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100070cf @ 100070cf ==== 
 * signature: undefined FUN_100070cf(void)
 * body: 100070cf-100070cf
 */

void FUN_100070cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 100070d0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 100070d0-100070d6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100070d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 100070e0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100070e0-100070e6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100070e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 100070f0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100070f0-100070f6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100070f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10007100 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10007100-10007150
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000712c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10007160 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10007160-1000719b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 100071a0 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 100071a0-10007201
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_10007210;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10007210 @ 10007210 ==== 
 * signature: undefined __cdecl FUN_10007210(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 10007210-10007238
 */

void __cdecl FUN_10007210(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 10007240 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 10007240-10007310
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  int *unaff_FS_OFFSET;
  EHExceptionRecord *local_34;
  void *local_30;
  undefined4 *local_2c;
  code *local_28;
  _s_FuncInfo *local_24;
  EHRegistrationNode *local_20;
  int local_1c;
  EHRegistrationNode *local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = TranslatorGuardHandler;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x100072d7;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_1000b200)(*(undefined4 *)param_1,&local_34);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 10007320 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 10007320-10007381
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000737f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_10007382 @ 10007382 ==== 
 * signature: undefined4 __stdcall FUN_10007382(void)
 * body: 10007382-1000738a
 */

undefined4 FUN_10007382(void)

{
  return 1;
}



/* ==== FUN_1000738b @ 1000738b ==== 
 * signature: undefined FUN_1000738b(void)
 * body: 1000738b-1000738b
 */

void FUN_1000738b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000738c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000738c-100073ab
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x100073a4,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_100073ac @ 100073ac ==== 
 * signature: undefined4 __cdecl FUN_100073ac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100073ac-100073cd
 */

undefined4 __cdecl
FUN_100073ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 100073ce ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 100073ce-10007435
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_100073ac;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10007462();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 10007436 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 10007436-10007458
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 1998 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_100073ac) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_10007459 @ 10007459 ==== 
 * signature: undefined __fastcall FUN_10007459(undefined4 param_1)
 * body: 10007459-10007461
 */

void __fastcall FUN_10007459(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1000b1d4 = param_1;
  DAT_1000b1d0 = in_EAX;
  DAT_1000b1d8 = unaff_EBP;
  return;
}



/* ==== FUN_10007462 @ 10007462 ==== 
 * signature: undefined __stdcall FUN_10007462(void)
 * body: 10007462-10007479
 */

void FUN_10007462(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1000b1d4 = *(undefined4 *)(unaff_EBP + 8);
  DAT_1000b1d0 = in_EAX;
  DAT_1000b1d8 = unaff_EBP;
  return;
}



/* ==== FUN_10007480 @ 10007480 ==== 
 * signature: undefined __cdecl FUN_10007480(LPVOID param_1)
 * body: 10007480-1000748d
 */

void __cdecl FUN_10007480(LPVOID param_1)

{
  FUN_100082b0(param_1);
  return;
}



/* ==== FUN_10007490 @ 10007490 ==== 
 * signature: undefined __cdecl FUN_10007490(SIZE_T param_1)
 * body: 10007490-1000749f
 */

void __cdecl FUN_10007490(SIZE_T param_1)

{
  FUN_100082f0(param_1,1);
  return;
}



/* ==== FUN_100074a0 @ 100074a0 ==== 
 * signature: undefined4 __cdecl FUN_100074a0(undefined4 param_1)
 * body: 100074a0-100074af
 */

undefined4 __cdecl FUN_100074a0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1000b67c;
  DAT_1000b67c = param_1;
  return uVar1;
}



/* ==== FUN_100074b0 @ 100074b0 ==== 
 * signature: undefined4 __cdecl FUN_100074b0(undefined4 param_1)
 * body: 100074b0-100074cf
 */

undefined4 __cdecl FUN_100074b0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_1000b67c != (code *)0x0) {
    iVar1 = (*DAT_1000b67c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_100074d0 @ 100074d0 ==== 
 * signature: undefined4 __stdcall FUN_100074d0(undefined4 param_1, int param_2)
 * body: 100074d0-100075ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100074d0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000b21c = GetVersion();
    if (DAT_1000b1f0 == 0) {
      if (((char)DAT_1000b21c == '\x03') && ((DAT_1000b21c & 0x80000000) != 0)) {
        FUN_10008e90(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10008e90(1);
        }
      }
    }
    FUN_10008480();
    _DAT_1000b228 = DAT_1000b21c >> 8 & 0xff;
    _DAT_1000b224 = DAT_1000b21c & 0xff;
    DAT_1000b1dc = DAT_1000b1dc + 1;
    DAT_1000b21c = DAT_1000b21c >> 0x10;
    _DAT_1000b220 = _DAT_1000b224 * 0x100 + _DAT_1000b228;
    DAT_1000b8a4 = GetCommandLineA();
    DAT_1000b1e0 = FUN_10008cf0();
    if ((DAT_1000b8a4 == (LPSTR)0x0) || (DAT_1000b1e0 == (LPSTR)0x0)) {
      FUN_100084a0();
      return 0;
    }
    FUN_100084b0();
    ___initmbctable();
    __setargv();
    FUN_100086c0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_1000b1dc) {
      DAT_1000b1dc = DAT_1000b1dc + -1;
      if (DAT_1000b254 == 0) {
        FUN_100083a0();
      }
      FUN_10008690();
      FUN_100084a0();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 100075f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100075f0-100076b8
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000b1dc = DAT_1000b1dc + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000b1dc < 1) {
      return 0;
    }
    DAT_1000b1dc = DAT_1000b1dc + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1000b8a8 != (code *)0x0) {
      iVar2 = (*DAT_1000b8a8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100074d0(param_1,param_2);
      goto LAB_10007669;
    }
LAB_10007677:
    if (iVar1 != 0) goto LAB_10007685;
  }
  else {
LAB_10007669:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10003e80(param_1);
      goto LAB_10007677;
    }
  }
  if (param_2 == 1) {
    FUN_100084a0();
  }
LAB_10007685:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100074d0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1000b8a8 != (code *)0x0)) {
      iVar1 = (*DAT_1000b8a8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 100076c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100076c0-100076f3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100076f4-100076f7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000b1ec == 1) || ((DAT_1000b1ec == 0 && (DAT_1000b1f0 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10008ee0(param_1);
  (*(code *)PTR___exit_1000b1e8)(0xff);
  return;
}



/* ==== ___InternalCxxFrameHandler @ 10007700 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10007700-100077bb
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      FUN_10007be0((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FUN_100077c0(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_100077c0 @ 100077c0 ==== 
 * signature: undefined __cdecl FUN_100077c0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 100077c0-10007a53
 */

void __cdecl
FUN_100077c0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,char param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  EHExceptionRecord *pEVar5;
  bool bVar6;
  undefined3 extraout_var;
  _s_HandlerType *p_Var7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  pEVar5 = DAT_1000b1f8;
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    if (DAT_1000b1f8 == (EHExceptionRecord *)0x0) {
      return;
    }
    param_1 = DAT_1000b1f8;
    param_3 = DAT_1000b1fc;
    bVar6 = FID_conflict__ValidateRead(DAT_1000b1f8,1);
    if (CONCAT31(extraout_var,bVar6) == 0) {
      _inconsistency();
    }
    if (((*(int *)pEVar5 == -0x1f928c9d) && (*(int *)(pEVar5 + 0x10) == 3)) &&
       ((*(int *)(pEVar5 + 0x14) == 0x19930520 && (*(int *)(pEVar5 + 0x1c) == 0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var7 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar3 = *(int *)(local_18 + 0xc); iVar3 != 0; iVar3 = iVar3 + -1) {
            piVar11 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar8 = *piVar11; iVar8 != 0; iVar8 = iVar8 + -1) {
              piVar11 = piVar11 + 1;
              pbVar4 = (byte *)*piVar11;
              iVar10 = *(int *)(p_Var7 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              if ((iVar10 == 0) || (pbVar9 = (byte *)(iVar10 + 8), *pbVar9 == 0)) {
LAB_10007975:
                bVar6 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar10) {
LAB_1000794d:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var7 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var7 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var7 & 2) != 0)))) goto LAB_10007975;
                }
                else {
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar6 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_10007944:
                      iVar10 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
                      goto LAB_10007949;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar6 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_10007944;
                    pbVar9 = pbVar9 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_10007949:
                  if (iVar10 == 0) goto LAB_1000794d;
                }
                bVar6 = false;
              }
              if (bVar6) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var7,(_s_CatchableType *)*piVar11,
                        local_18,param_7,param_8);
                goto LAB_100079d3;
              }
            }
            p_Var7 = p_Var7 + 0x10;
          }
        }
LAB_100079d3:
        local_c = local_c + 1;
        local_18 = local_18 + 0x14;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_10007a60(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FUN_10007a60 @ 10007a60 ==== 
 * signature: undefined __cdecl FUN_10007a60(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10007a60-10007b34
 */

void __cdecl
FUN_10007a60(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  int iVar1;
  _s_TryBlockMapEntry *p_Var2;
  int iVar3;
  uint local_8;
  uint local_4;
  
  if (((DAT_1000b200 == 0) ||
      (iVar1 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar1 == 0)) &&
     (p_Var2 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var2 <= param_6) && (param_6 <= *(int *)(p_Var2 + 4))) {
        iVar3 = *(int *)(p_Var2 + 0xc) * 0x10 + *(int *)(p_Var2 + 0x10);
        iVar1 = *(int *)(iVar3 + -0xc);
        if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar3 + -0x10),
                  (_s_CatchableType *)0x0,p_Var2,param_7,param_8);
        }
      }
      p_Var2 = p_Var2 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 10007b40 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10007b40-10007bde
 * note: Library Function - Single Match  struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 1998 Release */

_s_TryBlockMapEntry * __cdecl
GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        _inconsistency();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(iVar1 + uVar3 * 0x14);
}



/* ==== FUN_10007be0 @ 10007be0 ==== 
 * signature: undefined __cdecl FUN_10007be0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10007be0-10007c5d
 */

void __cdecl FUN_10007be0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a3f8;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); param_4 != iVar1;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      _inconsistency();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (param_4 != iVar1) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10007c5e @ 10007c5e ==== 
 * signature: undefined __stdcall FUN_10007c5e(void)
 * body: 10007c5e-10007c6a
 */

void FUN_10007c5e(void)

{
  int unaff_EBP;
  
  FUN_10007cb0(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007c6b @ 10007c6b ==== 
 * signature: undefined __stdcall FUN_10007c6b(void)
 * body: 10007c6b-10007cad
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007c6b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (*(int *)(unaff_EBP + 0x14) == iVar2) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x10007c2f;
      _inconsistency();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x10007c5c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + 0x14) != *(int *)(unaff_EBP + -0x1c)) {
    *(undefined4 *)(iVar1 + -4) = 0x10007c96;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10007cb0 @ 10007cb0 ==== 
 * signature: undefined4 __cdecl FUN_10007cb0(undefined4 * param_1)
 * body: 10007cb0-10007cc5
 */

undefined4 __cdecl FUN_10007cb0(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10007cd0 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10007cd0-10007d63
 * note: Library Function - Single Match  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject(param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  FUN_10007be0((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 10007d70 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10007d70-10007e0d
 * note: Library Function - Single Match  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a408;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &local_14;
  DAT_1000b1f8 = param_1;
  DAT_1000b1fc = param_3;
  local_8 = 1;
  pvVar1 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10007e35();
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10007e0e @ 10007e0e ==== 
 * signature: undefined __stdcall FUN_10007e0e(void)
 * body: 10007e0e-10007e1a
 */

void FUN_10007e0e(void)

{
  int unaff_EBP;
  
  FUN_10007e80(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007e1b @ 10007e1b ==== 
 * signature: undefined4 __stdcall FUN_10007e1b(void)
 * body: 10007e1b-10007e34
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10007e1b(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10007e2e;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10007e35 @ 10007e35 ==== 
 * signature: undefined __stdcall FUN_10007e35(void)
 * body: 10007e35-10007e7f
 */

void FUN_10007e35(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  DAT_1000b1f8 = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_1000b1fc = *(undefined4 *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar2 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar2);
  }
  return;
}



/* ==== FUN_10007e80 @ 10007e80 ==== 
 * signature: undefined4 __cdecl FUN_10007e80(int * param_1)
 * body: 10007e80-10007eab
 */

undefined4 __cdecl FUN_10007e80(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10007eb0 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10007eb0-10008088
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *pvVar2;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a420;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar1) != 0) &&
             (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_04,bVar1) != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_1000809e;
          }
        }
        else {
          bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar1) != 0) &&
              (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_06,bVar1) != 0)) &&
             (iVar3 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar3 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_1000809e;
          }
        }
      }
      else {
        bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar1) != 0) &&
           (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_02,bVar1) != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_1000809e;
        }
      }
    }
    else {
      bVar1 = FID_conflict__ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar1) != 0) &&
         (bVar1 = FID_conflict__ValidateRead(_Dst,1), CONCAT31(extraout_var_00,bVar1) != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_1000809e;
      }
    }
    _inconsistency();
  }
LAB_1000809e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10008089 @ 10008089 ==== 
 * signature: undefined4 __stdcall FUN_10008089(void)
 * body: 10008089-1000808e
 */

undefined4 FUN_10008089(void)

{
  return 1;
}



/* ==== FUN_1000808f @ 1000808f ==== 
 * signature: undefined __stdcall FUN_1000808f(void)
 * body: 1000808f-100080ad
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000808f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10008097;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 100080b0 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 100080b0-100080f9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a430;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100080fa @ 100080fa ==== 
 * signature: bool __stdcall FUN_100080fa(void)
 * body: 100080fa-10008101
 */

bool FUN_100080fa(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_10008102 @ 10008102 ==== 
 * signature: undefined __stdcall FUN_10008102(void)
 * body: 10008102-10008120
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10008102(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000810a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 10008130 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 10008130-10008150
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 10008160 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008160-100081a7
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_10007459(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_10007459(param_3);
  return;
}



/* ==== terminate @ 100081b0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 100081b0-100081f0
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000820d-1000821c
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a440;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000b204 != (code *)0x0) {
    local_8 = 1;
    (*DAT_1000b204)();
    FUN_100081fa();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100081f1 @ 100081f1 ==== 
 * signature: undefined4 __stdcall FUN_100081f1(void)
 * body: 100081f1-100081f6
 */

undefined4 FUN_100081f1(void)

{
  return 1;
}



/* ==== FUN_100081f7 @ 100081f7 ==== 
 * signature: undefined __stdcall FUN_100081f7(void)
 * body: 100081f7-100081f9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100081f7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000820d;
  _abort();
}



/* ==== FUN_100081fa @ 100081fa ==== 
 * signature: undefined __stdcall FUN_100081fa(void)
 * body: 100081fa-1000820c
 */

void FUN_100081fa(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 1000821d ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000821d-10008221
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_10008ee0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_10008222 @ 10008222 ==== 
 * signature: undefined __stdcall FUN_10008222(void)
 * body: 10008222-10008222
 */

void FUN_10008222(void)

{
  return;
}



/* ==== FUN_10008223 @ 10008223 ==== 
 * signature: undefined FUN_10008223(void)
 * body: 10008223-10008223
 */

void FUN_10008223(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008224 @ 10008224 ==== 
 * signature: undefined FUN_10008224(void)
 * body: 10008224-10008224
 */

void FUN_10008224(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008225 @ 10008225 ==== 
 * signature: undefined FUN_10008225(void)
 * body: 10008225-10008225
 */

void FUN_10008225(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008226 @ 10008226 ==== 
 * signature: undefined FUN_10008226(void)
 * body: 10008226-10008226
 */

void FUN_10008226(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008227 @ 10008227 ==== 
 * signature: undefined FUN_10008227(void)
 * body: 10008227-10008227
 */

void FUN_10008227(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008228 @ 10008228 ==== 
 * signature: undefined FUN_10008228(void)
 * body: 10008228-10008228
 */

void FUN_10008228(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008229 @ 10008229 ==== 
 * signature: undefined FUN_10008229(void)
 * body: 10008229-10008229
 */

void FUN_10008229(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822a @ 1000822a ==== 
 * signature: undefined FUN_1000822a(void)
 * body: 1000822a-1000822a
 */

void FUN_1000822a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822b @ 1000822b ==== 
 * signature: undefined FUN_1000822b(void)
 * body: 1000822b-1000822b
 */

void FUN_1000822b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822c @ 1000822c ==== 
 * signature: undefined FUN_1000822c(void)
 * body: 1000822c-1000822c
 */

void FUN_1000822c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822d @ 1000822d ==== 
 * signature: undefined FUN_1000822d(void)
 * body: 1000822d-1000822d
 */

void FUN_1000822d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822e @ 1000822e ==== 
 * signature: undefined FUN_1000822e(void)
 * body: 1000822e-1000822e
 */

void FUN_1000822e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000822f @ 1000822f ==== 
 * signature: undefined FUN_1000822f(void)
 * body: 1000822f-1000822f
 */

void FUN_1000822f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10008230 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10008230-10008270
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a458;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000b20c != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000b20c)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10008271 @ 10008271 ==== 
 * signature: undefined4 __stdcall FUN_10008271(void)
 * body: 10008271-10008276
 */

undefined4 FUN_10008271(void)

{
  return 1;
}



/* ==== FUN_10008277 @ 10008277 ==== 
 * signature: undefined __stdcall FUN_10008277(void)
 * body: 10008277-1000829c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10008277(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000828d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000829d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000829d-100082a1
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000a440;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000b204 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_1000b204)();
    FUN_100081fa();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100082a2 @ 100082a2 ==== 
 * signature: undefined __stdcall FUN_100082a2(void)
 * body: 100082a2-100082a2
 */

void FUN_100082a2(void)

{
  return;
}



/* ==== FUN_100082a3 @ 100082a3 ==== 
 * signature: undefined FUN_100082a3(void)
 * body: 100082a3-100082a3
 */

void FUN_100082a3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082a4 @ 100082a4 ==== 
 * signature: undefined FUN_100082a4(void)
 * body: 100082a4-100082a4
 */

void FUN_100082a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082a5 @ 100082a5 ==== 
 * signature: undefined FUN_100082a5(void)
 * body: 100082a5-100082a5
 */

void FUN_100082a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082a6 @ 100082a6 ==== 
 * signature: undefined FUN_100082a6(void)
 * body: 100082a6-100082a6
 */

void FUN_100082a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082a7 @ 100082a7 ==== 
 * signature: undefined FUN_100082a7(void)
 * body: 100082a7-100082a7
 */

void FUN_100082a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082a8 @ 100082a8 ==== 
 * signature: undefined FUN_100082a8(void)
 * body: 100082a8-100082a8
 */

void FUN_100082a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082a9 @ 100082a9 ==== 
 * signature: undefined FUN_100082a9(void)
 * body: 100082a9-100082a9
 */

void FUN_100082a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082aa @ 100082aa ==== 
 * signature: undefined FUN_100082aa(void)
 * body: 100082aa-100082aa
 */

void FUN_100082aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082ab @ 100082ab ==== 
 * signature: undefined FUN_100082ab(void)
 * body: 100082ab-100082ab
 */

void FUN_100082ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082ac @ 100082ac ==== 
 * signature: undefined FUN_100082ac(void)
 * body: 100082ac-100082ac
 */

void FUN_100082ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082ad @ 100082ad ==== 
 * signature: undefined FUN_100082ad(void)
 * body: 100082ad-100082ad
 */

void FUN_100082ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082ae @ 100082ae ==== 
 * signature: undefined FUN_100082ae(void)
 * body: 100082ae-100082ae
 */

void FUN_100082ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082af @ 100082af ==== 
 * signature: undefined FUN_100082af(void)
 * body: 100082af-100082af
 */

void FUN_100082af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082b0 @ 100082b0 ==== 
 * signature: undefined __cdecl FUN_100082b0(LPVOID param_1)
 * body: 100082b0-100082c7
 */

void __cdecl FUN_100082b0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_1000b894,0,param_1);
  }
  return;
}



/* ==== FUN_100082d0 @ 100082d0 ==== 
 * signature: undefined __cdecl FUN_100082d0(SIZE_T param_1)
 * body: 100082d0-100082e3
 */

void __cdecl FUN_100082d0(SIZE_T param_1)

{
  FUN_100082f0(param_1,DAT_1000b520);
  return;
}



/* ==== FUN_100082f0 @ 100082f0 ==== 
 * signature: int __cdecl FUN_100082f0(SIZE_T param_1, int param_2)
 * body: 100082f0-1000832f
 */

int __cdecl FUN_100082f0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10008330(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_100074b0(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10008330 @ 10008330 ==== 
 * signature: undefined __cdecl FUN_10008330(SIZE_T param_1)
 * body: 10008330-10008344
 */

void __cdecl FUN_10008330(SIZE_T param_1)

{
  HeapAlloc(DAT_1000b894,0,param_1);
  return;
}



/* ==== __cinit @ 10008350 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10008350-1000837f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_1000b8a0 != (code *)0x0) {
    (*DAT_1000b8a0)();
  }
  __initterm((undefined4 *)&DAT_1000b00c,(undefined4 *)&DAT_1000b014);
  iVar1 = __initterm((undefined4 *)&DAT_1000b000,(undefined4 *)&DAT_1000b008);
  return iVar1;
}



/* ==== __exit @ 10008380 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10008380-10008391
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_100083b0(_Code,1,0);
  return;
}



/* ==== FUN_100083a0 @ 100083a0 ==== 
 * signature: undefined __stdcall FUN_100083a0(void)
 * body: 100083a0-100083ae
 */

void FUN_100083a0(void)

{
  FUN_100083b0(0,0,1);
  return;
}



/* ==== FUN_100083b0 @ 100083b0 ==== 
 * signature: undefined __cdecl FUN_100083b0(UINT param_1, int param_2, int param_3)
 * body: 100083b0-10008452
 */

void __cdecl FUN_100083b0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_1000b258 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000b254 = 1;
  DAT_1000b250 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000b89c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000b898 + -4), DAT_1000b89c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000b89c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000b018,(undefined4 *)&DAT_1000b01c);
  }
  __initterm((undefined4 *)&DAT_1000b020,(undefined4 *)&DAT_1000b024);
  if (param_3 == 0) {
    DAT_1000b258 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 10008460 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10008460-1000847f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_10008480 @ 10008480 ==== 
 * signature: undefined __stdcall FUN_10008480(void)
 * body: 10008480-10008494
 */

void FUN_10008480(void)

{
  DAT_1000b894 = HeapCreate(1,0x1000,0);
  return;
}



/* ==== FUN_100084a0 @ 100084a0 ==== 
 * signature: undefined __stdcall FUN_100084a0(void)
 * body: 100084a0-100084ac
 */

void FUN_100084a0(void)

{
  HeapDestroy(DAT_1000b894);
  return;
}



/* ==== FUN_100084b0 @ 100084b0 ==== 
 * signature: undefined __stdcall FUN_100084b0(void)
 * body: 100084b0-10008682
 */

void FUN_100084b0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  UINT *pUVar9;
  int iVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_100082d0(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1000b890 = 0x20;
  DAT_1000b790 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1000b790 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar9 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar9 + UVar7);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_1000b890 < (int)UVar7) {
      piVar4 = &DAT_1000b794;
      do {
        puVar1 = (undefined4 *)FUN_100082d0(0x100);
        UVar8 = DAT_1000b890;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_1000b890 = DAT_1000b890 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_1000b890 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar9 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_1000b790 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar9;
        }
        uVar5 = uVar5 + 1;
        pUVar9 = (UINT *)((int)pUVar9 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar10 = 0;
  do {
    piVar4 = DAT_1000b790 + iVar10 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar10 != 0) {
        DVar2 = (iVar10 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  SetHandleCount(DAT_1000b890);
  return;
}



/* ==== FUN_10008690 @ 10008690 ==== 
 * signature: undefined __stdcall FUN_10008690(void)
 * body: 10008690-100086b1
 */

void FUN_10008690(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_1000b790;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_100082b0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_1000b890);
  return;
}



/* ==== FUN_100086c0 @ 100086c0 ==== 
 * signature: undefined __stdcall FUN_100086c0(void)
 * body: 100086c0-1000879a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100086c0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_1000b1e0;
  pcVar6 = DAT_1000b1e0;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_100082d0(iVar7 * 4 + 4);
  _DAT_1000b238 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000b1e0;
  pcVar6 = DAT_1000b1e0;
  do {
    if (cVar1 == '\0') {
      FUN_100082b0(DAT_1000b1e0);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_100082d0(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 100087a0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100087a0-1000883a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1000b680,0x104);
  _DAT_1000b248 = &DAT_1000b680;
  pbVar2 = &DAT_1000b680;
  if (*DAT_1000b8a4 != 0) {
    pbVar2 = DAT_1000b8a4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100082d0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000b230 = puVar1;
  _DAT_1000b22c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10008840 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10008840-10008a11
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_1000b268 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_1000b268 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100088b0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100088b0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_1000b268 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100089e1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1000b268 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_100089e1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 10008a20 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10008a20-10008bfa
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_1000b36c) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000b390;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_1000b268;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000b3a0 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000b388)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_1000b268 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1000b36c = CodePage;
      _DAT_1000b370 = _CPtoLCID(CodePage);
      DAT_1000b378 = *(undefined4 *)(&DAT_1000b394 + local_18 * 0x30);
      DAT_1000b37c = *(undefined4 *)(&DAT_1000b398 + local_18 * 0x30);
      DAT_1000b380 = *(undefined4 *)(local_18 * 0x30 + 0x1000b39c);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000b480);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000b268;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_1000b370 = 0;
      DAT_1000b36c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000b268 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000b268 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1000b36c = CodePage;
      _DAT_1000b370 = _CPtoLCID(CodePage);
    }
    DAT_1000b378 = 0;
    DAT_1000b37c = 0;
    DAT_1000b380 = 0;
    return 0;
  }
  if (DAT_1000b384 == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 10008c00 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10008c00-10008c4c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1000b384 = 1;
                    /* WARNING: Could not recover jumptable at 0x10008c1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000b384 = 1;
                    /* WARNING: Could not recover jumptable at 0x10008c32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000b540;
  }
  DAT_1000b384 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10008c50 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10008c50-10008c87
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 10008cb0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10008cb0-10008cdb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000b268;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000b378 = 0;
  DAT_1000b36c = 0;
  _DAT_1000b370 = 0;
  DAT_1000b37c = 0;
  DAT_1000b380 = 0;
  return;
}



/* ==== ___initmbctable @ 10008ce0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10008ce0-10008cea
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: LPSTR __stdcall FUN_10008cf0(void)
 * body: 10008cf0-10008e80
 */

LPSTR FUN_10008cf0(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_1000b484 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1000b484 = 2;
    }
    else {
      DAT_1000b484 = 1;
    }
  }
  if (DAT_1000b484 != 1) {
    if (DAT_1000b484 != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_100082d0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_100082d0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_100082b0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10008e90 @ 10008e90 ==== 
 * signature: undefined __cdecl FUN_10008e90(undefined4 param_1)
 * body: 10008e90-10008e99
 */

void __cdecl FUN_10008e90(undefined4 param_1)

{
  DAT_1000b1f0 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10008ea0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10008ea0-10008edc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000b1ec == 1) || ((DAT_1000b1ec == 0 && (DAT_1000b1f0 == 1)))) {
    FUN_10008ee0(0xfc);
    if (DAT_1000b510 != (code *)0x0) {
      (*DAT_1000b510)();
    }
    FUN_10008ee0(0xff);
  }
  return;
}



/* ==== FUN_10008ee0 @ 10008ee0 ==== 
 * signature: undefined __cdecl FUN_10008ee0(int param_1)
 * body: 10008ee0-100090cc
 */

void __cdecl FUN_10008ee0(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_1000b488;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000b510);
  if ((&DAT_1000b488)[iVar4 * 2] == param_1) {
    if ((DAT_1000b1ec == 1) || ((DAT_1000b1ec == 0 && (DAT_1000b1f0 == 1)))) {
      hFile = *(HANDLE *)(DAT_1000b790 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000b48c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000b48c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== thunk_FUN_100090e0 @ 100090d0 ==== 
 * signature: undefined __stdcall thunk_FUN_100090e0(void)
 * body: 100090d0-100090d4
 * thunk to: FUN_100090e0
 */

void thunk_FUN_100090e0(void)

{
  FUN_10009640(FUN_10009160);
  DAT_1000b784 = SetUnhandledExceptionFilter(FUN_10009100);
  return;
}



/* ==== FUN_100090d5 @ 100090d5 ==== 
 * signature: undefined FUN_100090d5(void)
 * body: 100090d5-100090d5
 */

void FUN_100090d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090d6 @ 100090d6 ==== 
 * signature: undefined FUN_100090d6(void)
 * body: 100090d6-100090d6
 */

void FUN_100090d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090d7 @ 100090d7 ==== 
 * signature: undefined FUN_100090d7(void)
 * body: 100090d7-100090d7
 */

void FUN_100090d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090d8 @ 100090d8 ==== 
 * signature: undefined FUN_100090d8(void)
 * body: 100090d8-100090d8
 */

void FUN_100090d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090d9 @ 100090d9 ==== 
 * signature: undefined FUN_100090d9(void)
 * body: 100090d9-100090d9
 */

void FUN_100090d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090da @ 100090da ==== 
 * signature: undefined FUN_100090da(void)
 * body: 100090da-100090da
 */

void FUN_100090da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090db @ 100090db ==== 
 * signature: undefined FUN_100090db(void)
 * body: 100090db-100090db
 */

void FUN_100090db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090dc @ 100090dc ==== 
 * signature: undefined FUN_100090dc(void)
 * body: 100090dc-100090dc
 */

void FUN_100090dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090dd @ 100090dd ==== 
 * signature: undefined FUN_100090dd(void)
 * body: 100090dd-100090dd
 */

void FUN_100090dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090de @ 100090de ==== 
 * signature: undefined FUN_100090de(void)
 * body: 100090de-100090de
 */

void FUN_100090de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090df @ 100090df ==== 
 * signature: undefined FUN_100090df(void)
 * body: 100090df-100090df
 */

void FUN_100090df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090e0 @ 100090e0 ==== 
 * signature: undefined __stdcall FUN_100090e0(void)
 * body: 100090e0-100090fd
 */

void FUN_100090e0(void)

{
  FUN_10009640(FUN_10009160);
  DAT_1000b784 = SetUnhandledExceptionFilter(FUN_10009100);
  return;
}



/* ==== FUN_100090fe @ 100090fe ==== 
 * signature: undefined FUN_100090fe(void)
 * body: 100090fe-100090fe
 */

void FUN_100090fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090ff @ 100090ff ==== 
 * signature: undefined FUN_100090ff(void)
 * body: 100090ff-100090ff
 */

void FUN_100090ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009100 @ 10009100 ==== 
 * signature: int __stdcall FUN_10009100(int * param_1)
 * body: 10009100-10009157
 */

int FUN_10009100(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1000b784 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1000b784);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1000b784)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_10009158 @ 10009158 ==== 
 * signature: undefined FUN_10009158(void)
 * body: 10009158-10009158
 */

void FUN_10009158(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009159 @ 10009159 ==== 
 * signature: undefined FUN_10009159(void)
 * body: 10009159-10009159
 */

void FUN_10009159(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000915a @ 1000915a ==== 
 * signature: undefined FUN_1000915a(void)
 * body: 1000915a-1000915a
 */

void FUN_1000915a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000915b @ 1000915b ==== 
 * signature: undefined FUN_1000915b(void)
 * body: 1000915b-1000915b
 */

void FUN_1000915b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000915c @ 1000915c ==== 
 * signature: undefined FUN_1000915c(void)
 * body: 1000915c-1000915c
 */

void FUN_1000915c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000915d @ 1000915d ==== 
 * signature: undefined FUN_1000915d(void)
 * body: 1000915d-1000915d
 */

void FUN_1000915d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000915e @ 1000915e ==== 
 * signature: undefined FUN_1000915e(void)
 * body: 1000915e-1000915e
 */

void FUN_1000915e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000915f @ 1000915f ==== 
 * signature: undefined FUN_1000915f(void)
 * body: 1000915f-1000915f
 */

void FUN_1000915f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009160 @ 10009160 ==== 
 * signature: undefined FUN_10009160(void)
 * body: 10009160-1000916c
 */

void FUN_10009160(void)

{
  SetUnhandledExceptionFilter(DAT_1000b784);
  return;
}



/* ==== FUN_1000916d @ 1000916d ==== 
 * signature: undefined FUN_1000916d(void)
 * body: 1000916d-1000916d
 */

void FUN_1000916d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000916e @ 1000916e ==== 
 * signature: undefined FUN_1000916e(void)
 * body: 1000916e-1000916e
 */

void FUN_1000916e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000916f @ 1000916f ==== 
 * signature: undefined FUN_1000916f(void)
 * body: 1000916f-1000916f
 */

void FUN_1000916f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 10009170 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 10009170-1000918f
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

bool __cdecl FID_conflict__ValidateRead(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FID_conflict:_ValidateRead @ 10009190 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 10009190-100091af
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

bool __cdecl FID_conflict__ValidateRead(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== _ValidateExecute @ 100091b0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 100091b0-100091ca
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_100091d4 @ 100091d4 ==== 
 * signature: undefined4 __cdecl FUN_100091d4(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100091d4-10009290
 */

undefined4 __cdecl FUN_100091d4(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_10007462();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_10009291 @ 10009291 ==== 
 * signature: undefined __stdcall FUN_10009291(int param_1)
 * body: 10009291-100092ab
 */

void FUN_10009291(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 100092b0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 100092b0-100092e6;100092f8-1000930a;1000930c-10009318;10009328-1000934c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_10009379_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10009379_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10009379_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10009379_caseD_1;
      case 2:
        goto switchD_10009379_caseD_2;
      case 3:
        goto switchD_10009379_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_100092e0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_100092e0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_100092e0_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_100092e0_caseD_1;
    case 2:
      goto switchD_100092e0_caseD_2;
    case 3:
      goto switchD_100092e0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10009319 @ 10009319 ==== 
 * signature: undefined4 __stdcall FUN_10009319(void)
 * body: 10009319-10009326
 */

undefined4 FUN_10009319(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000934d @ 1000934d ==== 
 * signature: undefined4 __fastcall FUN_1000934d(int param_1)
 * body: 1000934d-10009358
 */

undefined4 __fastcall FUN_1000934d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10009359 @ 10009359 ==== 
 * signature: undefined4 __fastcall FUN_10009359(uint param_1, int param_2)
 * body: 10009359-1000937f;10009390-100093a5;100093b8-100093c5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10009359(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10009379_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10009379_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10009379_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_10009379_caseD_0;
    case 2:
      goto switchD_10009379_caseD_2;
    case 3:
      goto switchD_10009379_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10009379_caseD_0;
}



/* ==== FUN_100093a6 @ 100093a6 ==== 
 * signature: undefined4 __stdcall FUN_100093a6(void)
 * body: 100093a6-100093b7
 */

undefined4 FUN_100093a6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100093c6 @ 100093c6 ==== 
 * signature: undefined4 __fastcall FUN_100093c6(uint param_1, int param_2)
 * body: 100093c6-100093f2;100093f4-100093fd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100093c6(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _abort @ 10009400 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10009400-1000941a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000941b-1000941e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10008ee0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== ___crtMessageBoxA @ 10009420 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009420-100094b1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000b544 != (FARPROC)0x0) {
LAB_1000946f:
    if (DAT_1000b548 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000b548)();
    }
    if ((iVar1 != 0) && (DAT_1000b54c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000b54c)(iVar1);
    }
    iVar1 = (*DAT_1000b544)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000b544 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000b544 != (FARPROC)0x0) {
      DAT_1000b548 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000b54c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000946f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 100094c0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100094c0-100095bd
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x100094fe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000953b;
        goto LAB_100095a9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x100095a5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100095a9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000953b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100095a5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100095a5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100095a5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x100094fe:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000953b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_100095c0 @ 100095c0 ==== 
 * signature: undefined4 __cdecl FUN_100095c0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100095c0-10009638
 */

undefined4 __cdecl FUN_100095c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_100098e0(DAT_1000b89c);
  if (uVar1 < (uint)((int)DAT_1000b898 + (4 - (int)DAT_1000b89c))) {
    iVar2 = FUN_100098e0(DAT_1000b89c);
    pvVar3 = FUN_10009870(DAT_1000b89c,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_1000b898 = (undefined4 *)
                   (((int)DAT_1000b898 - (int)DAT_1000b89c & 0xfffffffcU) + (int)pvVar3);
    DAT_1000b89c = pvVar3;
  }
  *DAT_1000b898 = param_3;
  DAT_1000b898 = DAT_1000b898 + 1;
  return param_3;
}



/* ==== FUN_10009639 @ 10009639 ==== 
 * signature: undefined FUN_10009639(void)
 * body: 10009639-10009639
 */

void FUN_10009639(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000963a @ 1000963a ==== 
 * signature: undefined FUN_1000963a(void)
 * body: 1000963a-1000963a
 */

void FUN_1000963a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000963b @ 1000963b ==== 
 * signature: undefined FUN_1000963b(void)
 * body: 1000963b-1000963b
 */

void FUN_1000963b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000963c @ 1000963c ==== 
 * signature: undefined FUN_1000963c(void)
 * body: 1000963c-1000963c
 */

void FUN_1000963c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000963d @ 1000963d ==== 
 * signature: undefined FUN_1000963d(void)
 * body: 1000963d-1000963d
 */

void FUN_1000963d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000963e @ 1000963e ==== 
 * signature: undefined FUN_1000963e(void)
 * body: 1000963e-1000963e
 */

void FUN_1000963e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000963f @ 1000963f ==== 
 * signature: undefined FUN_1000963f(void)
 * body: 1000963f-1000963f
 */

void FUN_1000963f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009640 @ 10009640 ==== 
 * signature: int __stdcall FUN_10009640(undefined4 param_1)
 * body: 10009640-10009640
 */

int FUN_10009640(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_100095c0(param_1,unaff_retaddr,param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10009644 @ 10009644 ==== 
 * signature: undefined FUN_10009644(void)
 * body: 10009644-10009652
 */

int FUN_10009644(undefined4 param_1)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_100095c0(in_EAX,unaff_retaddr,param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10009653 @ 10009653 ==== 
 * signature: undefined FUN_10009653(void)
 * body: 10009653-10009653
 */

void FUN_10009653(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009654 @ 10009654 ==== 
 * signature: undefined FUN_10009654(void)
 * body: 10009654-10009654
 */

void FUN_10009654(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009655 @ 10009655 ==== 
 * signature: undefined FUN_10009655(void)
 * body: 10009655-10009655
 */

void FUN_10009655(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009656 @ 10009656 ==== 
 * signature: undefined FUN_10009656(void)
 * body: 10009656-10009656
 */

void FUN_10009656(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009657 @ 10009657 ==== 
 * signature: undefined FUN_10009657(void)
 * body: 10009657-10009657
 */

void FUN_10009657(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009658 @ 10009658 ==== 
 * signature: undefined FUN_10009658(void)
 * body: 10009658-10009658
 */

void FUN_10009658(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009659 @ 10009659 ==== 
 * signature: undefined FUN_10009659(void)
 * body: 10009659-10009659
 */

void FUN_10009659(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000965a @ 1000965a ==== 
 * signature: undefined FUN_1000965a(void)
 * body: 1000965a-1000965a
 */

void FUN_1000965a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000965b @ 1000965b ==== 
 * signature: undefined FUN_1000965b(void)
 * body: 1000965b-1000965b
 */

void FUN_1000965b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000965c @ 1000965c ==== 
 * signature: undefined FUN_1000965c(void)
 * body: 1000965c-1000965c
 */

void FUN_1000965c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000965d @ 1000965d ==== 
 * signature: undefined FUN_1000965d(void)
 * body: 1000965d-1000965d
 */

void FUN_1000965d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000965e @ 1000965e ==== 
 * signature: undefined FUN_1000965e(void)
 * body: 1000965e-1000965e
 */

void FUN_1000965e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000965f @ 1000965f ==== 
 * signature: undefined FUN_1000965f(void)
 * body: 1000965f-1000965f
 */

void FUN_1000965f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009660 @ 10009660 ==== 
 * signature: undefined FUN_10009660(void)
 * body: 10009660-10009695
 */

void FUN_10009660(void)

{
  DAT_1000b89c = (undefined4 *)FUN_100082d0(0x80);
  if (DAT_1000b89c == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1000b89c = 0;
  DAT_1000b898 = DAT_1000b89c;
  return;
}



/* ==== FUN_10009696 @ 10009696 ==== 
 * signature: undefined FUN_10009696(void)
 * body: 10009696-10009696
 */

void FUN_10009696(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009697 @ 10009697 ==== 
 * signature: undefined FUN_10009697(void)
 * body: 10009697-10009697
 */

void FUN_10009697(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009698 @ 10009698 ==== 
 * signature: undefined FUN_10009698(void)
 * body: 10009698-10009698
 */

void FUN_10009698(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009699 @ 10009699 ==== 
 * signature: undefined FUN_10009699(void)
 * body: 10009699-10009699
 */

void FUN_10009699(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000969a @ 1000969a ==== 
 * signature: undefined FUN_1000969a(void)
 * body: 1000969a-1000969a
 */

void FUN_1000969a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000969b @ 1000969b ==== 
 * signature: undefined FUN_1000969b(void)
 * body: 1000969b-1000969b
 */

void FUN_1000969b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000969c @ 1000969c ==== 
 * signature: undefined FUN_1000969c(void)
 * body: 1000969c-1000969c
 */

void FUN_1000969c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000969d @ 1000969d ==== 
 * signature: undefined FUN_1000969d(void)
 * body: 1000969d-1000969d
 */

void FUN_1000969d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000969e @ 1000969e ==== 
 * signature: undefined FUN_1000969e(void)
 * body: 1000969e-1000969e
 */

void FUN_1000969e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000969f @ 1000969f ==== 
 * signature: undefined FUN_1000969f(void)
 * body: 1000969f-1000969f
 */

void FUN_1000969f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _raise @ 100096a0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 100096a0-1000972b;1000972f-100097f3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000972c-1000972e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_4;
  
  switch(_SigNum) {
  case 2:
    puVar6 = &DAT_1000b550;
    pcVar7 = DAT_1000b550;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    uVar3 = siglookup(_SigNum);
    puVar6 = (undefined4 *)(uVar3 + 8);
    pcVar7 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_1000b55c;
    pcVar7 = DAT_1000b55c;
    break;
  case 0x15:
    puVar6 = &DAT_1000b554;
    pcVar7 = DAT_1000b554;
    break;
  case 0x16:
    puVar6 = &DAT_1000b558;
    pcVar7 = DAT_1000b558;
  }
  uVar2 = DAT_1000b5f0;
  uVar1 = DAT_1000b5ec;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_1000b5f0 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_1000b5ec = 0x8c;
      local_4 = uVar1;
      goto LAB_1000976c;
    }
  }
  else {
LAB_1000976c:
    if (_SigNum == 8) {
      if (DAT_1000b5e0 < DAT_1000b5e4 + DAT_1000b5e0) {
        puVar6 = (undefined4 *)(DAT_1000b5e0 * 0xc + 0x1000b570);
        iVar4 = DAT_1000b5e4;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_100097ad;
    }
  }
  *puVar6 = 0;
LAB_100097ad:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_1000b5ec);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_1000b5ec = local_4;
  }
  DAT_1000b5f0 = uVar5;
  return 0;
}



/* ==== siglookup @ 10009830 ==== 
 * signature: uint __cdecl siglookup(int param_1)
 * body: 10009830-10009860
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_1000b568;
  do {
    if (*(int *)(puVar1 + 4) == param_1) break;
    puVar1 = puVar1 + 0xc;
  } while (puVar1 < &DAT_1000b568 + DAT_1000b5e8 * 0xc);
  return -(uint)(*(int *)(puVar1 + 4) == param_1) & (uint)puVar1;
}



/* ==== FUN_10009870 @ 10009870 ==== 
 * signature: LPVOID __cdecl FUN_10009870(LPVOID param_1, uint param_2)
 * body: 10009870-100098de
 */

LPVOID __cdecl FUN_10009870(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_100082d0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_1000b894,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_1000b520 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_100074b0(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100082b0(param_1);
  return (LPVOID)0x0;
}



/* ==== FUN_100098df @ 100098df ==== 
 * signature: undefined FUN_100098df(void)
 * body: 100098df-100098df
 */

void FUN_100098df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098e0 @ 100098e0 ==== 
 * signature: undefined __stdcall FUN_100098e0(LPCVOID param_1)
 * body: 100098e0-100098e0
 */

void FUN_100098e0(LPCVOID param_1)

{
  HeapSize(DAT_1000b894,0,param_1);
  return;
}



/* ==== FUN_100098e4 @ 100098e4 ==== 
 * signature: undefined FUN_100098e4(void)
 * body: 100098e4-100098f4
 */

void FUN_100098e4(void)

{
  LPCVOID in_EAX;
  
  HeapSize(DAT_1000b894,0,in_EAX);
  return;
}



/* ==== FUN_100098f5 @ 100098f5 ==== 
 * signature: undefined FUN_100098f5(void)
 * body: 100098f5-100098f5
 */

void FUN_100098f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 100098f6 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 100098f6-100098fb
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x100098f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


