/* Ghidra 12.1.4 generated C-like pseudocode for SWAOPT.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: LPSTR __stdcall FUN_10001000(int * param_1, int param_2, LPSTR param_3, short param_4)
 * body: 10001000-1000104f
 */

LPSTR FUN_10001000(int *param_1,int param_2,LPSTR param_3,short param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x14))(param_1,DAT_100180d8,&local_8);
  LoadStringA(DAT_100180d8,param_2 + 10000,param_3,(int)param_4);
  (**(code **)(iVar1 + 0x18))(param_1,DAT_100180d8,local_8);
  return param_3;
}



/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined __stdcall FUN_10001050(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001050-10001066
 */

void FUN_10001050(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001067 @ 10001067 ==== 
 * signature: undefined __stdcall FUN_10001067(int param_1)
 * body: 10001067-1000107f
 */

void FUN_10001067(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001080 @ 10001080 ==== 
 * signature: int __stdcall FUN_10001080(undefined4 * param_1)
 * body: 10001080-100010c0
 */

int FUN_10001080(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000115e(param_1);
    }
    FUN_100037a7(param_1,(int *)piVar1[3]);
    DAT_100180dc = DAT_100180dc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100010c1 @ 100010c1 ==== 
 * signature: int __stdcall FUN_100010c1(int * param_1, undefined4 * param_2)
 * body: 100010c1-10001140
 */

int FUN_100010c1(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10003764(0x1034,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100180dc = DAT_100180dc + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001149(this,&local_8);
      goto LAB_10001115;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001115:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10001141 @ 10001141 ==== 
 * signature: undefined4 __stdcall FUN_10001141(void)
 * body: 10001141-10001145
 */

undefined4 FUN_10001141(void)

{
  return 0;
}



/* ==== FUN_10001146 @ 10001146 ==== 
 * signature: undefined __stdcall FUN_10001146(void)
 * body: 10001146-10001148
 */

void FUN_10001146(void)

{
  return;
}



/* ==== FUN_10001149 @ 10001149 ==== 
 * signature: undefined4 * __thiscall FUN_10001149(void * this, undefined4 * param_1)
 * body: 10001149-1000115d
 */

undefined4 * __thiscall FUN_10001149(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10014000;
  *param_1 = 0;
  return this;
}



/* ==== FUN_1000115e @ 1000115e ==== 
 * signature: undefined __fastcall FUN_1000115e(undefined4 * param_1)
 * body: 1000115e-10001164
 */

void __fastcall FUN_1000115e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014000;
  return;
}



/* ==== FUN_10001165 @ 10001165 ==== 
 * signature: undefined4 __stdcall FUN_10001165(void)
 * body: 10001165-1000242b
 */

undefined4 FUN_10001165(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  LPSTR pCVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  char cVar10;
  char cVar11;
  
  FUN_1000b840();
  FUN_1000b810();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffff0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  _memset((void *)(unaff_EBP + -0x3f0),0,0xb8);
  piVar4 = (int *)(*(int *)(unaff_EBP + 8) + 0xc);
  iVar7 = *(int *)(unaff_EBP + 0xc);
  *(int **)(unaff_EBP + -0x1c) = piVar4;
  *piVar4 = iVar7;
  puVar5 = (undefined4 *)(*(int *)(unaff_EBP + 8) + 0x10);
  *(undefined4 **)(unaff_EBP + -0x28) = puVar5;
  *puVar5 = 0;
  puVar5 = (undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
  iVar6 = *(int *)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x14) = puVar5;
  *puVar5 = 0;
  puVar5 = (undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 **)(unaff_EBP + -0x2c) = puVar5;
  *puVar5 = 0;
  FID_conflict__memcpy((void *)(unaff_EBP + -0x200),(void *)(iVar7 + 0x94),0x14);
  FID_conflict__memcpy
            ((void *)(unaff_EBP + -0x1994),(void *)(**(int **)(unaff_EBP + -0x1c) + 0xac),0x1000);
  iVar6 = (**(code **)**(undefined4 **)(unaff_EBP + 8))
                    (*(undefined4 *)(unaff_EBP + 8),&DAT_100142b0,*(undefined4 *)(unaff_EBP + -0x2c)
                    );
  if (iVar6 == 0) {
    (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x2c) + 0x10))
              ((int *)**(undefined4 **)(unaff_EBP + -0x2c),iVar7,*(undefined4 *)(unaff_EBP + 8));
    piVar4 = (int *)(*(int *)(unaff_EBP + 8) + 4);
    *(int **)(unaff_EBP + -0x18) = piVar4;
    iVar7 = FUN_100055c0(*(int *)(*piVar4 + 8),0x200,1);
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x1c) + 0xd4))
                        ((int *)**(undefined4 **)(unaff_EBP + -0x1c));
      if (iVar7 == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 0;
        piVar4 = (int *)FUN_10005730();
        iVar7 = (**(code **)(*piVar4 + 0xc))
                          (piVar4,&DAT_10014670,&DAT_10014630,*(undefined4 *)(unaff_EBP + -0x28));
        if (iVar7 == 0) {
          if ((**(int **)(unaff_EBP + -0x28) == 0) || (**(int **)(unaff_EBP + -0x2c) == 0)) {
            *(undefined4 *)(unaff_EBP + -0x24) = 0x80040002;
          }
          else {
            FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),1,(LPSTR)(unaff_EBP + -0x338),
                         100);
            FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0xd,
                         (LPSTR)(unaff_EBP + -0x260),0x20);
            FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0xe,
                         (LPSTR)(unaff_EBP + -0x240),0x20);
            FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0xf,
                         (LPSTR)(unaff_EBP + -0x220),0x20);
            _memset((void *)(unaff_EBP + -0x2ac),0,0x28);
            iVar7 = FUN_10005790(0x958);
            piVar4 = *(int **)(unaff_EBP + -0x14);
            *piVar4 = iVar7;
            pvVar8 = (void *)*piVar4;
            if (pvVar8 == (void *)0x0) {
              *(undefined4 *)(unaff_EBP + -0x24) = 0x80040002;
            }
            else {
              _memset(pvVar8,0,0x958);
              *(undefined4 *)(unaff_EBP + -0x2ac) = 0x28;
              *(undefined4 *)(unaff_EBP + -0x2a8) = 2;
              *(undefined4 *)(unaff_EBP + -0x2a0) = 0;
              *(undefined4 *)(unaff_EBP + -0x29c) = 1;
              *(undefined4 *)(unaff_EBP + -0x28c) = 0x8a;
              *(undefined4 *)(unaff_EBP + -0x290) = 400;
              *(undefined4 *)(unaff_EBP + -0x298) = 0;
              *(undefined4 *)(unaff_EBP + -0x294) = 0;
              *(int *)(unaff_EBP + -0x2a4) = unaff_EBP + -0x338;
              *(undefined1 *)(unaff_EBP + -0x285) = 0;
              *(undefined1 *)(unaff_EBP + -0x286) = 1;
              *(undefined1 *)(unaff_EBP + -0x288) = 1;
              FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),2,&DAT_1001a830,0x20);
              FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0x16,&DAT_1001a850,0x20);
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x48) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 1;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006130(pvVar8,**(int **)(unaff_EBP + -0x14),0);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3f0) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x4c) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 2;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),1,'\0');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3ec) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x50) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 3;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),2,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -1000) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x54) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 4;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100064f0(pvVar8,**(int **)(unaff_EBP + -0x14),3,&DAT_1001a830,'\0',0);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3e4) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x58) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 5;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),4,'\0');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3e0) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x5c) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 6;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),5,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3dc) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x60) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 7;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\x01';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),3,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),6,pCVar9,cVar10,cVar11,
                                      iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3d8) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -100) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 8;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\x01';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),4,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),7,pCVar9,cVar10,cVar11,
                                      iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3d4) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x68) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 9;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\x01';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),5,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),8,pCVar9,cVar10,cVar11,
                                      iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3d0) = puVar5;
              iVar7 = FUN_10005790(0x10);
              *(int *)(unaff_EBP + -0x34) = iVar7;
              *(undefined1 *)(unaff_EBP + -4) = 10;
              puVar5 = (undefined4 *)0x0;
              if (iVar7 != 0) {
                iVar7 = 0x10;
                cVar11 = '\x01';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),6,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(*(void **)(unaff_EBP + -0x34),**(int **)(unaff_EBP + -0x14),9,
                                      pCVar9,cVar10,cVar11,iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3cc) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x6c) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0xb;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\x01';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),7,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),10,pCVar9,cVar10,cVar11,
                                      iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3c8) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x70) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0xc;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0xb,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3c4) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x74) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0xd;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),0xc,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3c0) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x78) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0xe;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0xd,&DAT_1001807c,'\0',
                                      '\x01',0xf);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3bc) = puVar5;
              pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x18);
              *(code **)(unaff_EBP + -0x30) = pcVar1;
              (*pcVar1)(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x3bc),0x2c,8);
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x7c) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0xf;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0xe,&DAT_1001807c,'\0',
                                      '\x01',0xf);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3b8) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x80) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x10;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0xf,&DAT_1001807c,'\0',
                                      '\x01',0xf);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3b4) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x84) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x11;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x10,&DAT_1001807c,'\0',
                                      '\x01',0xf);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3b0) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0x88) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x12;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x11,&DAT_1001807c,'\0',
                                      '\x01',0xf);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3ac) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x8c) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x13;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x12,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3a8) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x90) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x14;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x13,'\0');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3a4) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x94) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x15;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x14,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x3a0) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x98) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x16;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006850(pvVar8,**(int **)(unaff_EBP + -0x14),0x15,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x39c) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0x9c) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x17;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),0x16,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x398) = puVar5;
              iVar7 = FUN_10005790(0x10);
              *(int *)(unaff_EBP + -0x38) = iVar7;
              *(undefined1 *)(unaff_EBP + -4) = 0x18;
              puVar5 = (undefined4 *)0x0;
              if (iVar7 != 0) {
                iVar7 = 0xf;
                cVar11 = '\0';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),8,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(*(void **)(unaff_EBP + -0x38),**(int **)(unaff_EBP + -0x14),
                                      0x17,pCVar9,cVar10,cVar11,iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x394) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0xa0) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x19;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x18,
                                      **(int **)(unaff_EBP + -0x1c) + 0xac,'\x01','\0',0xf);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x390) = puVar5;
              (**(code **)(unaff_EBP + -0x30))(*(undefined4 *)(unaff_EBP + 8),puVar5,200,0xc);
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xa4) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x1a;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),0x19,'\0');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x38c) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xa8) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x1b;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),0x1a,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x388) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0xac) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x1c;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\0';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),9,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x1b,pCVar9,cVar10,cVar11
                                      ,iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -900) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0xb0) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x1d;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\0';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),10,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x1c,pCVar9,cVar10,cVar11
                                      ,iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x380) = puVar5;
              pvVar8 = (void *)FUN_10005790(0x10);
              *(void **)(unaff_EBP + -0xb4) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x1e;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                iVar7 = 0x10;
                cVar11 = '\0';
                cVar10 = '\0';
                pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0xb,
                                      (LPSTR)(unaff_EBP + -0x4f0),0xff);
                puVar5 = FUN_100065f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x1d,pCVar9,cVar10,cVar11
                                      ,iVar7);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x37c) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xb8) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x1f;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x1e,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x378) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xbc) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x20;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),0x1f,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x374) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xc0) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x21;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006940(pvVar8,**(int **)(unaff_EBP + -0x14),0x20,0,0xf,
                                      *(uint *)(**(int **)(unaff_EBP + -0x1c) + 0x9c) >> 4,'\x01',
                                      '\0',0,0,0);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x370) = puVar5;
              (**(code **)(unaff_EBP + -0x30))(*(undefined4 *)(unaff_EBP + 8),puVar5,0x78,0x14);
              pCVar9 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0xc,
                                    (LPSTR)(unaff_EBP + -0x4f0),0xff);
              *(LPSTR *)(unaff_EBP + -0x284) = pCVar9;
              *(undefined **)(unaff_EBP + -0x280) = &DAT_10018078;
              *(undefined **)(unaff_EBP + -0x27c) = &DAT_10018074;
              *(undefined **)(unaff_EBP + -0x278) = &DAT_10018070;
              *(undefined **)(unaff_EBP + -0x274) = &DAT_1001806c;
              *(undefined **)(unaff_EBP + -0x270) = &DAT_10018068;
              *(undefined **)(unaff_EBP + -0x26c) = &DAT_10018064;
              *(undefined **)(unaff_EBP + -0x268) = &DAT_10018060;
              *(undefined **)(unaff_EBP + -0x264) = &DAT_1001805c;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xc4) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x22;
              if (pvVar8 == (void *)0x0) {
                *(undefined4 *)(unaff_EBP + -0x40) = 0;
              }
              else {
                puVar5 = FUN_10006a50(pvVar8,**(int **)(unaff_EBP + -0x14),0x21,'\0');
                *(undefined4 **)(unaff_EBP + -0x40) = puVar5;
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              pvVar8 = *(void **)(unaff_EBP + -0x40);
              (**(code **)(unaff_EBP + -0x30))(*(undefined4 *)(unaff_EBP + 8),pvVar8,0x30,0xc);
              FUN_10006b40(pvVar8,(undefined4 *)(unaff_EBP + -0x284),9);
              *(void **)(unaff_EBP + -0x36c) = pvVar8;
              *(undefined4 *)(unaff_EBP + -0x1e0) = 0;
              *(undefined ***)(unaff_EBP + -0x1e4) = &PTR_FUN_10014028;
              puVar5 = (undefined4 *)FUN_10005730();
              (**(code **)*puVar5)(puVar5,&DAT_10014230,unaff_EBP + -0x1e0);
              if (*(int *)(unaff_EBP + -0x1e0) == 0) {
                FUN_10004640((void *)(unaff_EBP + -0x994),s_Interface_Missing__10018030,(char *)0x0,
                             0,0x80040014);
                __CxxThrowException_8(unaff_EBP + -0x994,&DAT_10016128);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0x23;
              (**(code **)(**(int **)(unaff_EBP + -0x1e0) + 100))
                        (*(int **)(unaff_EBP + -0x1e0),
                         *(undefined4 *)
                          (unaff_EBP + -0x284 + *(int *)(**(int **)(unaff_EBP + -0x1c) + 0xa4) * 4),
                         **(int **)(unaff_EBP + -0x14) + 0x6b8);
              *(undefined1 *)(unaff_EBP + -4) = 0;
              FUN_100024eb();
              *(undefined **)(unaff_EBP + -0x2d4) = &DAT_10018078;
              *(undefined **)(unaff_EBP + -0x2d0) = &DAT_10018074;
              *(undefined **)(unaff_EBP + -0x2cc) = &DAT_10018070;
              *(undefined **)(unaff_EBP + -0x2c8) = &DAT_10018068;
              *(undefined **)(unaff_EBP + -0x2c4) = &DAT_10018058;
              *(undefined **)(unaff_EBP + -0x2c0) = &DAT_10018054;
              *(undefined **)(unaff_EBP + -700) = &DAT_10018050;
              *(undefined **)(unaff_EBP + -0x2b8) = &DAT_1001804c;
              *(undefined **)(unaff_EBP + -0x2b4) = &DAT_10018048;
              *(undefined **)(unaff_EBP + -0x2b0) = &DAT_10018044;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -200) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x24;
              if (pvVar8 == (void *)0x0) {
                *(undefined4 *)(unaff_EBP + -0x3c) = 0;
              }
              else {
                puVar5 = FUN_10006a50(pvVar8,**(int **)(unaff_EBP + -0x14),0x22,'\0');
                *(undefined4 **)(unaff_EBP + -0x3c) = puVar5;
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              pvVar8 = *(void **)(unaff_EBP + -0x3c);
              (**(code **)(unaff_EBP + -0x30))(*(undefined4 *)(unaff_EBP + 8),pvVar8,0x30,0xc);
              FUN_10006b40(pvVar8,(undefined4 *)(unaff_EBP + -0x2d4),10);
              *(void **)(unaff_EBP + -0x368) = pvVar8;
              *(undefined4 *)(unaff_EBP + -0x20) = 0;
              uVar2 = *(uint *)(**(int **)(unaff_EBP + -0x1c) + 0xa0);
              if (uVar2 < 0x3c) {
                if (uVar2 < 0x28) {
                  if (uVar2 < 0x1e) {
                    if (uVar2 < 0x14) {
                      if (uVar2 < 0xf) {
                        if (uVar2 < 10) {
                          if (uVar2 < 5) {
                            if (uVar2 < 3) {
                              *(undefined4 *)(unaff_EBP + -0x20) = 2;
                              if (uVar2 < 2) {
                                *(undefined4 *)(unaff_EBP + -0x20) = 1;
                              }
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0x20) = 3;
                            }
                          }
                          else {
                            *(undefined4 *)(unaff_EBP + -0x20) = 5;
                          }
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0x20) = 10;
                        }
                      }
                      else {
                        *(undefined4 *)(unaff_EBP + -0x20) = 0xf;
                      }
                    }
                    else {
                      *(undefined4 *)(unaff_EBP + -0x20) = 0x14;
                    }
                  }
                  else {
                    *(undefined4 *)(unaff_EBP + -0x20) = 0x1e;
                  }
                }
                else {
                  *(undefined4 *)(unaff_EBP + -0x20) = 0x28;
                }
              }
              else {
                *(undefined4 *)(unaff_EBP + -0x20) = 0x3c;
              }
              *(undefined4 *)(unaff_EBP + -0x1e8) = 0;
              *(undefined ***)(unaff_EBP + -0x1ec) = &PTR_FUN_10014028;
              puVar5 = (undefined4 *)FUN_10005730();
              (**(code **)*puVar5)(puVar5,&DAT_10014230,unaff_EBP + -0x1e8);
              if (*(int *)(unaff_EBP + -0x1e8) == 0) {
                FUN_10004640((void *)(unaff_EBP + -0x808),s_Interface_Missing__10018030,(char *)0x0,
                             0,0x80040014);
                __CxxThrowException_8(unaff_EBP + -0x808,&DAT_10016128);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0x25;
              (**(code **)(**(int **)(unaff_EBP + -0x1e8) + 0x58))
                        (*(int **)(unaff_EBP + -0x1e8),*(undefined4 *)(unaff_EBP + -0x20),
                         **(int **)(unaff_EBP + -0x14) + 0x6ec);
              *(undefined1 *)(unaff_EBP + -4) = 0;
              FUN_100024d1();
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xcc) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x26;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x23,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x364) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xd0) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x27;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x24,'\0');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x360) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xd4) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x28;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x25,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x35c) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xd8) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x29;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006850(pvVar8,**(int **)(unaff_EBP + -0x14),0x26,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x358) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xdc) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x2a;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006310(pvVar8,**(int **)(unaff_EBP + -0x14),0x27,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x354) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xe0) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x2b;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100064f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x28,unaff_EBP + -0x260,
                                      '\0',3);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x350) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xe4) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x2c;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100064f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x29,unaff_EBP + -0x240,
                                      '\0',0);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x34c) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xe8) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x2d;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_100064f0(pvVar8,**(int **)(unaff_EBP + -0x14),0x2a,unaff_EBP + -0x220,
                                      '\0',2);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x348) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xec) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x2e;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x2b,'\x01');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x344) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xf0) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x2f;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006400(pvVar8,**(int **)(unaff_EBP + -0x14),0x2c,'\0');
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x340) = puVar5;
              pvVar8 = (void *)FUN_10005790(0xc);
              *(void **)(unaff_EBP + -0xf4) = pvVar8;
              *(undefined1 *)(unaff_EBP + -4) = 0x30;
              puVar5 = (undefined4 *)0x0;
              if (pvVar8 != (void *)0x0) {
                puVar5 = FUN_10006220(pvVar8,**(int **)(unaff_EBP + -0x14),0x2d);
              }
              *(undefined1 *)(unaff_EBP + -4) = 0;
              *(undefined4 **)(unaff_EBP + -0x33c) = puVar5;
              (**(code **)(**(int **)(unaff_EBP + 8) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + 8),**(undefined4 **)(unaff_EBP + -0x14));
              puVar5 = (undefined4 *)(unaff_EBP + -0x3f0);
              do {
                (**(code **)(*(int *)*puVar5 + 0x44))(1);
                puVar5 = puVar5 + 1;
              } while (puVar5 < (undefined4 *)(unaff_EBP - 0x338U));
              iVar7 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x28) + 0xc))
                                ((int *)**(undefined4 **)(unaff_EBP + -0x28),unaff_EBP + -0x2ac,0x2e
                                 ,**(undefined4 **)(unaff_EBP + -0x14));
              if (iVar7 == 0) {
                (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x28) + 0x18))
                          ((int *)**(undefined4 **)(unaff_EBP + -0x28),
                           **(undefined4 **)(unaff_EBP + -0x2c),**(undefined4 **)(unaff_EBP + -0x14)
                          );
                iVar7 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x28) + 0x10))
                                  ((int *)**(undefined4 **)(unaff_EBP + -0x28));
                if (iVar7 == 0x28) {
                  FID_conflict__memcpy
                            ((void *)(*(int *)(unaff_EBP + 8) + 0x20),
                             (void *)(**(int **)(unaff_EBP + -0x1c) + 0x94),0x14);
                  pvVar8 = (void *)(**(int **)(unaff_EBP + -0x1c) + 0xac);
                }
                else {
                  FID_conflict__memcpy
                            ((void *)(*(int *)(unaff_EBP + 8) + 0x20),(void *)(unaff_EBP + -0x200),
                             0x14);
                  pvVar8 = (void *)(unaff_EBP + -0x1994);
                }
                FID_conflict__memcpy((void *)(*(int *)(unaff_EBP + 8) + 0x34),pvVar8,0x1000);
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
              }
              else {
                *(int *)(unaff_EBP + -0x24) = iVar7;
              }
            }
          }
        }
        else {
          *(int *)(unaff_EBP + -0x24) = iVar7;
        }
      }
      else {
        *(int *)(unaff_EBP + -0x24) = iVar7;
      }
    }
    else {
      *(int *)(unaff_EBP + -0x24) = iVar7;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x24) = iVar6;
  }
  FID_conflict__memcpy
            ((void *)(**(int **)(unaff_EBP + -0x1c) + 0x94),(void *)(unaff_EBP + -0x200),0x14);
  piVar4 = (int *)(unaff_EBP + -0x3f0);
  FID_conflict__memcpy
            ((void *)(**(int **)(unaff_EBP + -0x1c) + 0xac),(void *)(unaff_EBP + -0x1994),0x1000);
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))(1);
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 < (int *)(unaff_EBP - 0x338U));
  piVar4 = (int *)**(int **)(unaff_EBP + -0x28);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    **(undefined4 **)(unaff_EBP + -0x28) = 0;
  }
  if (**(int **)(unaff_EBP + -0x14) != 0) {
    FUN_100059f0(**(int **)(unaff_EBP + -0x14));
    **(undefined4 **)(unaff_EBP + -0x14) = 0;
  }
  piVar4 = (int *)**(int **)(unaff_EBP + -0x2c);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    **(undefined4 **)(unaff_EBP + -0x2c) = 0;
  }
  (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x1c) + 0xd4))
            ((int *)**(undefined4 **)(unaff_EBP + -0x1c));
  FUN_100056a0();
  uVar3 = *(undefined4 *)(unaff_EBP + -0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_1000242c @ 1000242c ==== 
 * signature: undefined __stdcall FUN_1000242c(void)
 * body: 1000242c-1000243a
 */

void FUN_1000242c(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xf4));
  return;
}



/* ==== FUN_1000243b @ 1000243b ==== 
 * signature: undefined FUN_1000243b(void)
 * body: 1000243b-10002449
 */

void FUN_1000243b(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xf0));
  return;
}



/* ==== FUN_1000244a @ 1000244a ==== 
 * signature: undefined FUN_1000244a(void)
 * body: 1000244a-10002458
 */

void FUN_1000244a(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xec));
  return;
}



/* ==== FUN_10002459 @ 10002459 ==== 
 * signature: undefined FUN_10002459(void)
 * body: 10002459-10002467
 */

void FUN_10002459(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xe8));
  return;
}



/* ==== FUN_10002468 @ 10002468 ==== 
 * signature: undefined FUN_10002468(void)
 * body: 10002468-10002476
 */

void FUN_10002468(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xe4));
  return;
}



/* ==== FUN_10002477 @ 10002477 ==== 
 * signature: undefined FUN_10002477(void)
 * body: 10002477-10002485
 */

void FUN_10002477(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xe0));
  return;
}



/* ==== FUN_10002486 @ 10002486 ==== 
 * signature: undefined FUN_10002486(void)
 * body: 10002486-10002494
 */

void FUN_10002486(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xdc));
  return;
}



/* ==== FUN_10002495 @ 10002495 ==== 
 * signature: undefined FUN_10002495(void)
 * body: 10002495-100024a3
 */

void FUN_10002495(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xd8));
  return;
}



/* ==== FUN_100024a4 @ 100024a4 ==== 
 * signature: undefined FUN_100024a4(void)
 * body: 100024a4-100024b2
 */

void FUN_100024a4(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xd4));
  return;
}



/* ==== FUN_100024b3 @ 100024b3 ==== 
 * signature: undefined FUN_100024b3(void)
 * body: 100024b3-100024c1
 */

void FUN_100024b3(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xd0));
  return;
}



/* ==== FUN_100024c2 @ 100024c2 ==== 
 * signature: undefined FUN_100024c2(void)
 * body: 100024c2-100024d0
 */

void FUN_100024c2(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xcc));
  return;
}



/* ==== FUN_100024d1 @ 100024d1 ==== 
 * signature: undefined __stdcall FUN_100024d1(void)
 * body: 100024d1-100024db
 */

void FUN_100024d1(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x1ec));
  return;
}



/* ==== FUN_100024dc @ 100024dc ==== 
 * signature: undefined __stdcall FUN_100024dc(void)
 * body: 100024dc-100024ea
 */

void FUN_100024dc(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -200));
  return;
}



/* ==== FUN_100024eb @ 100024eb ==== 
 * signature: undefined __stdcall FUN_100024eb(void)
 * body: 100024eb-100024f5
 */

void FUN_100024eb(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x1e4));
  return;
}



/* ==== FUN_100024f6 @ 100024f6 ==== 
 * signature: undefined __stdcall FUN_100024f6(void)
 * body: 100024f6-10002504
 */

void FUN_100024f6(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xc4));
  return;
}



/* ==== FUN_10002505 @ 10002505 ==== 
 * signature: undefined FUN_10002505(void)
 * body: 10002505-10002513
 */

void FUN_10002505(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xc0));
  return;
}



/* ==== FUN_10002514 @ 10002514 ==== 
 * signature: undefined FUN_10002514(void)
 * body: 10002514-10002522
 */

void FUN_10002514(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xbc));
  return;
}



/* ==== FUN_10002523 @ 10002523 ==== 
 * signature: undefined FUN_10002523(void)
 * body: 10002523-10002531
 */

void FUN_10002523(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xb8));
  return;
}



/* ==== FUN_10002532 @ 10002532 ==== 
 * signature: undefined FUN_10002532(void)
 * body: 10002532-10002540
 */

void FUN_10002532(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xb4));
  return;
}



/* ==== FUN_10002541 @ 10002541 ==== 
 * signature: undefined FUN_10002541(void)
 * body: 10002541-1000254f
 */

void FUN_10002541(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xb0));
  return;
}



/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: undefined FUN_10002550(void)
 * body: 10002550-1000255e
 */

void FUN_10002550(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xac));
  return;
}



/* ==== FUN_1000255f @ 1000255f ==== 
 * signature: undefined FUN_1000255f(void)
 * body: 1000255f-1000256d
 */

void FUN_1000255f(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xa8));
  return;
}



/* ==== FUN_1000256e @ 1000256e ==== 
 * signature: undefined FUN_1000256e(void)
 * body: 1000256e-1000257c
 */

void FUN_1000256e(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xa4));
  return;
}



/* ==== FUN_1000257d @ 1000257d ==== 
 * signature: undefined FUN_1000257d(void)
 * body: 1000257d-1000258b
 */

void FUN_1000257d(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0xa0));
  return;
}



/* ==== FUN_1000258c @ 1000258c ==== 
 * signature: undefined FUN_1000258c(void)
 * body: 1000258c-10002597
 */

void FUN_1000258c(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x38));
  return;
}



/* ==== FUN_10002598 @ 10002598 ==== 
 * signature: undefined FUN_10002598(void)
 * body: 10002598-100025a6
 */

void FUN_10002598(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x9c));
  return;
}



/* ==== FUN_100025a7 @ 100025a7 ==== 
 * signature: undefined FUN_100025a7(void)
 * body: 100025a7-100025b5
 */

void FUN_100025a7(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x98));
  return;
}



/* ==== FUN_100025b6 @ 100025b6 ==== 
 * signature: undefined FUN_100025b6(void)
 * body: 100025b6-100025c4
 */

void FUN_100025b6(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x94));
  return;
}



/* ==== FUN_100025c5 @ 100025c5 ==== 
 * signature: undefined FUN_100025c5(void)
 * body: 100025c5-100025d3
 */

void FUN_100025c5(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x90));
  return;
}



/* ==== FUN_100025d4 @ 100025d4 ==== 
 * signature: undefined FUN_100025d4(void)
 * body: 100025d4-100025e2
 */

void FUN_100025d4(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x8c));
  return;
}



/* ==== FUN_100025e3 @ 100025e3 ==== 
 * signature: undefined FUN_100025e3(void)
 * body: 100025e3-100025f1
 */

void FUN_100025e3(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x88));
  return;
}



/* ==== FUN_100025f2 @ 100025f2 ==== 
 * signature: undefined FUN_100025f2(void)
 * body: 100025f2-10002600
 */

void FUN_100025f2(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x84));
  return;
}



/* ==== FUN_10002601 @ 10002601 ==== 
 * signature: undefined FUN_10002601(void)
 * body: 10002601-1000260c
 */

void FUN_10002601(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x80));
  return;
}



/* ==== FUN_1000260d @ 1000260d ==== 
 * signature: undefined FUN_1000260d(void)
 * body: 1000260d-10002618
 */

void FUN_1000260d(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x7c));
  return;
}



/* ==== FUN_10002619 @ 10002619 ==== 
 * signature: undefined FUN_10002619(void)
 * body: 10002619-10002624
 */

void FUN_10002619(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x78));
  return;
}



/* ==== FUN_10002625 @ 10002625 ==== 
 * signature: undefined FUN_10002625(void)
 * body: 10002625-10002630
 */

void FUN_10002625(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x74));
  return;
}



/* ==== FUN_10002631 @ 10002631 ==== 
 * signature: undefined FUN_10002631(void)
 * body: 10002631-1000263c
 */

void FUN_10002631(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x70));
  return;
}



/* ==== FUN_1000263d @ 1000263d ==== 
 * signature: undefined FUN_1000263d(void)
 * body: 1000263d-10002648
 */

void FUN_1000263d(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x6c));
  return;
}



/* ==== FUN_10002649 @ 10002649 ==== 
 * signature: undefined FUN_10002649(void)
 * body: 10002649-10002654
 */

void FUN_10002649(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_10002655 @ 10002655 ==== 
 * signature: undefined FUN_10002655(void)
 * body: 10002655-10002660
 */

void FUN_10002655(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x68));
  return;
}



/* ==== FUN_10002661 @ 10002661 ==== 
 * signature: undefined FUN_10002661(void)
 * body: 10002661-1000266c
 */

void FUN_10002661(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -100));
  return;
}



/* ==== FUN_1000266d @ 1000266d ==== 
 * signature: undefined FUN_1000266d(void)
 * body: 1000266d-10002678
 */

void FUN_1000266d(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x60));
  return;
}



/* ==== FUN_10002679 @ 10002679 ==== 
 * signature: undefined FUN_10002679(void)
 * body: 10002679-10002684
 */

void FUN_10002679(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x5c));
  return;
}



/* ==== FUN_10002685 @ 10002685 ==== 
 * signature: undefined FUN_10002685(void)
 * body: 10002685-10002690
 */

void FUN_10002685(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x58));
  return;
}



/* ==== FUN_10002691 @ 10002691 ==== 
 * signature: undefined FUN_10002691(void)
 * body: 10002691-1000269c
 */

void FUN_10002691(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x54));
  return;
}



/* ==== FUN_1000269d @ 1000269d ==== 
 * signature: undefined FUN_1000269d(void)
 * body: 1000269d-100026a8
 */

void FUN_1000269d(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x50));
  return;
}



/* ==== FUN_100026a9 @ 100026a9 ==== 
 * signature: undefined FUN_100026a9(void)
 * body: 100026a9-100026b4
 */

void FUN_100026a9(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x4c));
  return;
}



/* ==== FUN_100026b5 @ 100026b5 ==== 
 * signature: undefined FUN_100026b5(void)
 * body: 100026b5-100026c0
 */

void FUN_100026b5(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x48));
  return;
}



/* ==== FUN_100026c1 @ 100026c1 ==== 
 * signature: undefined FUN_100026c1(void)
 * body: 100026c1-10002753
 */

undefined4 FUN_100026c1(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  LPSTR pCVar4;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1d8) = 0;
  *(undefined ***)(unaff_EBP + -0x1dc) = &PTR_FUN_10014028;
  puVar3 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar3)(puVar3,&DAT_10014230,unaff_EBP + -0x1d8);
  if (*(int *)(unaff_EBP + -0x1d8) == 0) {
    FUN_10004640((void *)(unaff_EBP + -0x67c),s_Interface_Missing__10018030,(char *)0x0,0,0x80040014
                );
    __CxxThrowException_8(unaff_EBP + -0x67c,&DAT_10016128);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0x32;
  piVar1 = *(int **)(unaff_EBP + -0x1d8);
  iVar2 = *piVar1;
  pCVar4 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0x10,
                        (LPSTR)(unaff_EBP + -0x4f0),0xff);
  (**(code **)(iVar2 + 0xc))(piVar1,pCVar4);
  *(undefined1 *)(unaff_EBP + -4) = 0x31;
  FUN_10002754();
  return 0x10002336;
}



/* ==== FUN_10002754 @ 10002754 ==== 
 * signature: undefined __stdcall FUN_10002754(void)
 * body: 10002754-10002754
 */

void FUN_10002754(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x1dc));
  return;
}



/* ==== thunk_FUN_10002788 @ 1000275a ==== 
 * signature: undefined __fastcall thunk_FUN_10002788(undefined4 * param_1)
 * body: 1000275a-1000275e
 * thunk to: FUN_10002788
 */

void __fastcall thunk_FUN_10002788(undefined4 *param_1)

{
  FUN_10002788(param_1);
  return;
}



/* ==== FUN_1000275f @ 1000275f ==== 
 * signature: undefined FUN_1000275f(void)
 * body: 1000275f-1000277d
 */

undefined4 FUN_1000275f(void)

{
  int unaff_EBP;
  
  (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x1c) + 0xd4))
            ((int *)**(undefined4 **)(unaff_EBP + -0x1c));
  (**(code **)(**(int **)(unaff_EBP + -0x1a8) + 0x14))();
  return 0x10002336;
}



/* ==== FUN_1000277e @ 1000277e ==== 
 * signature: undefined __cdecl FUN_1000277e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000277e-10002787
 */

void __cdecl
FUN_1000277e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002788 @ 10002788 ==== 
 * signature: undefined __fastcall FUN_10002788(undefined4 * param_1)
 * body: 10002788-1000279b
 */

void __fastcall FUN_10002788(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10014028;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_1000279c @ 1000279c ==== 
 * signature: undefined4 * __thiscall FUN_1000279c(void * this, byte param_1)
 * body: 1000279c-100027c7
 */

undefined4 * __thiscall FUN_1000279c(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10014028;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_100027c8 @ 100027c8 ==== 
 * signature: undefined __stdcall FUN_100027c8(void)
 * body: 100027c8-100027f0
 */

void FUN_100027c8(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100027fb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_100027f1 @ 100027f1 ==== 
 * signature: undefined __cdecl FUN_100027f1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100027f1-100027fa
 */

void __cdecl
FUN_100027f1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100027fb @ 100027fb ==== 
 * signature: undefined __stdcall FUN_100027fb(void)
 * body: 100027fb-10002802
 */

void FUN_100027fb(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10002803 @ 10002803 ==== 
 * signature: undefined4 * __stdcall FUN_10002803(void)
 * body: 10002803-1000288d
 */

undefined4 * FUN_10002803(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  iVar2 = 0x10;
  puVar3 = puVar1;
  puVar4 = extraout_ECX;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = puVar1 + 0x11;
  puVar4 = extraout_ECX + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = puVar1 + 0x51;
  puVar4 = extraout_ECX + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[0x61] = puVar1[0x61];
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[0x62] = puVar1[0x62];
  *extraout_ECX = &PTR_FUN_10014030;
  *extraout_ECX = &PTR_FUN_10014060;
  return extraout_ECX;
}



/* ==== FUN_1000288e @ 1000288e ==== 
 * signature: undefined __cdecl FUN_1000288e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000288e-10002897
 */

void __cdecl
FUN_1000288e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002898 @ 10002898 ==== 
 * signature: undefined __stdcall FUN_10002898(void)
 * body: 10002898-1000289f
 */

void FUN_10002898(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100028a0 @ 100028a0 ==== 
 * signature: undefined FUN_100028a0(void)
 * body: 100028a0-100028f8
 */

void __thiscall FUN_100028a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0x10;
  puVar2 = param_2;
  puVar3 = param_1;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  puVar2 = param_2 + 0x11;
  puVar3 = param_1 + 0x11;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x51;
  puVar3 = param_1 + 0x51;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *param_1 = &PTR_FUN_10014030;
  return;
}



/* ==== FUN_100028f9 @ 100028f9 ==== 
 * signature: undefined4 __stdcall FUN_100028f9(void)
 * body: 100028f9-10002938
 */

undefined4 FUN_100028f9(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002943();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_100059f0(*(int *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10002939 @ 10002939 ==== 
 * signature: undefined __cdecl FUN_10002939(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002939-10002942
 */

void __cdecl
FUN_10002939(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002943 @ 10002943 ==== 
 * signature: undefined __stdcall FUN_10002943(void)
 * body: 10002943-1000294a
 */

void FUN_10002943(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000294b @ 1000294b ==== 
 * signature: undefined4 * __thiscall FUN_1000294b(void * this, byte param_1)
 * body: 1000294b-10002968
 */

undefined4 * __thiscall FUN_1000294b(void *this,byte param_1)

{
  FUN_10003c30(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_10002969 @ 10002969 ==== 
 * signature: undefined4 __stdcall FUN_10002969(int param_1, int param_2, undefined4 * param_3)
 * body: 10002969-10002a13
 */

undefined4 FUN_10002969(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  *param_3 = 0;
  if (param_2 != 0) {
    piVar1 = (int *)(param_1 + 0xc);
    iVar2 = *piVar1;
    if ((((*(int *)(iVar2 + 0x94) == *(int *)(param_1 + 0x20)) &&
         (*(int *)(param_1 + 0x24) == *(int *)(iVar2 + 0x98))) &&
        (*(int *)(param_1 + 0x28) == *(int *)(iVar2 + 0x9c))) &&
       (((*(int *)(param_1 + 0x2c) == *(int *)(iVar2 + 0xa0) &&
         (*(int *)(param_1 + 0x30) == *(int *)(iVar2 + 0xa4))) &&
        (iVar2 = _strcmp((char *)(iVar2 + 0xac),(char *)(param_1 + 0x34)), iVar2 == 0)))) {
      return 0;
    }
    FID_conflict__memcpy((void *)(*piVar1 + 0x94),(int *)(param_1 + 0x20),0x14);
    FID_conflict__memcpy((void *)(*piVar1 + 0xac),(void *)(param_1 + 0x34),0x1000);
    *param_3 = 2;
  }
  return 0;
}



/* ==== FUN_10002a14 @ 10002a14 ==== 
 * signature: undefined4 __stdcall FUN_10002a14(void)
 * body: 10002a14-10002abc
 */

undefined4 FUN_10002a14(void)

{
  void *this;
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  char cVar2;
  
  FUN_1000b840();
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x34))(*(undefined4 *)(unaff_EBP + 0x10));
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x3c))(*(undefined4 *)(unaff_EBP + 0x14));
  cVar2 = '\x01';
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  this = FUN_10008170((void *)(unaff_EBP + -0x30),unaff_EBP + -0x14,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_100081d0(this,cVar2);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002ad7();
  uVar1 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x80))();
  FUN_10006b60((void *)(unaff_EBP + -0x20),uVar1,0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  FUN_10007450((void *)(unaff_EBP + -0x20),unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002ac5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}



/* ==== FUN_10002abd @ 10002abd ==== 
 * signature: undefined __stdcall FUN_10002abd(void)
 * body: 10002abd-10002ac4
 */

void FUN_10002abd(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_10002ac5 @ 10002ac5 ==== 
 * signature: undefined __stdcall FUN_10002ac5(void)
 * body: 10002ac5-10002acc
 */

void FUN_10002ac5(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_10002acd @ 10002acd ==== 
 * signature: undefined __cdecl FUN_10002acd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002acd-10002ad6
 */

void __cdecl
FUN_10002acd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002ad7 @ 10002ad7 ==== 
 * signature: undefined __stdcall FUN_10002ad7(void)
 * body: 10002ad7-10002ade
 */

void FUN_10002ad7(void)

{
  FUN_10002adf();
  return;
}



/* ==== FUN_10002adf @ 10002adf ==== 
 * signature: undefined __stdcall FUN_10002adf(void)
 * body: 10002adf-10002b07
 */

void FUN_10002adf(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b12();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002b08 @ 10002b08 ==== 
 * signature: undefined __cdecl FUN_10002b08(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002b08-10002b11
 */

void __cdecl
FUN_10002b08(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002b12 @ 10002b12 ==== 
 * signature: undefined __stdcall FUN_10002b12(void)
 * body: 10002b12-10002b19
 */

void FUN_10002b12(void)

{
  FUN_10002b55();
  return;
}



/* ==== FUN_10002b1a @ 10002b1a ==== 
 * signature: undefined __stdcall FUN_10002b1a(void)
 * body: 10002b1a-10002b42
 */

void FUN_10002b1a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b4d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002b43 @ 10002b43 ==== 
 * signature: undefined __cdecl FUN_10002b43(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002b43-10002b4c
 */

void __cdecl
FUN_10002b43(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002b4d @ 10002b4d ==== 
 * signature: undefined __stdcall FUN_10002b4d(void)
 * body: 10002b4d-10002b54
 */

void FUN_10002b4d(void)

{
  int unaff_EBP;
  
  FUN_100070a0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10002b55 @ 10002b55 ==== 
 * signature: undefined __stdcall FUN_10002b55(void)
 * body: 10002b55-10002b7d
 */

void FUN_10002b55(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b88();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002b7e @ 10002b7e ==== 
 * signature: undefined __cdecl FUN_10002b7e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002b7e-10002b87
 */

void __cdecl
FUN_10002b7e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002b88 @ 10002b88 ==== 
 * signature: undefined __stdcall FUN_10002b88(void)
 * body: 10002b88-10002b8f
 */

void FUN_10002b88(void)

{
  FUN_10002b90();
  return;
}



/* ==== FUN_10002b90 @ 10002b90 ==== 
 * signature: undefined __stdcall FUN_10002b90(void)
 * body: 10002b90-10002bb8
 */

void FUN_10002b90(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002bc3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_10002bb9 @ 10002bb9 ==== 
 * signature: undefined __cdecl FUN_10002bb9(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002bb9-10002bc2
 */

void __cdecl
FUN_10002bb9(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002bc3 @ 10002bc3 ==== 
 * signature: undefined __stdcall FUN_10002bc3(void)
 * body: 10002bc3-10002bca
 */

void FUN_10002bc3(void)

{
  int unaff_EBP;
  
  FUN_10008350(*(char **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10002bcb @ 10002bcb ==== 
 * signature: undefined4 __stdcall FUN_10002bcb(void)
 * body: 10002bcb-10002df5;10002e01-10002e87
 */

undefined4 FUN_10002bcb(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  LPSTR pCVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar5;
  
  FUN_1000b840();
  iVar3 = *(int *)(unaff_EBP + 0xc);
  FUN_10008270((void *)(unaff_EBP + -0x58),iVar3 + 0x2a8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10008270((void *)(unaff_EBP + -0x74),iVar3 + 0x2dc,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10008270((void *)(unaff_EBP + -0x90),iVar3 + 0x344,0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10008270((void *)(unaff_EBP + -0xac),iVar3 + 0x378,0);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10008270((void *)(unaff_EBP + -200),iVar3 + 0x310,0);
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  cVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xfc))(*(int **)(iVar1 + 0xc));
  if (cVar2 == '\0') {
    FUN_100085a0((void *)(unaff_EBP + -0x58),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -0x74),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -0x90),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -0xac),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -200),&DAT_1001807c,0);
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10f4);
    *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10f0);
    *(undefined4 *)(unaff_EBP + -0x10) = uVar5;
    FUN_10008270((void *)(unaff_EBP + -0xe4),iVar3 + 0x2a8,0);
    *(undefined1 *)(unaff_EBP + -4) = 5;
    iVar3 = *(int *)(unaff_EBP + -0x14) / *(int *)(unaff_EBP + -0x10);
    *(int *)(unaff_EBP + -0x18) = iVar3 / 0xe10;
    iVar3 = iVar3 % 0xe10;
    *(int *)(unaff_EBP + -0x1c) = iVar3 / 0x3c;
    _sprintf((char *)(unaff_EBP + -0x3c),s__02d__02d__02d__03d_100180c0,
             *(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),iVar3 % 0x3c,
             ((*(int *)(unaff_EBP + -0x14) % *(int *)(unaff_EBP + -0x10)) * 1000) /
             *(int *)(unaff_EBP + -0x10));
    FUN_100085a0((void *)(unaff_EBP + -0x58),unaff_EBP + -0x3c,0);
    iVar3 = *(int *)(*(int *)(iVar1 + 0xc) + 0x10c4) / 1000;
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x11,(LPSTR)(unaff_EBP + -0x1e4),0xff);
    _sprintf((char *)(unaff_EBP + -0x3c),pCVar4,iVar3);
    FUN_100085a0((void *)(unaff_EBP + -0x74),unaff_EBP + -0x3c,0);
    uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x110c);
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x12,(LPSTR)(unaff_EBP + -0x1e4),0xff);
    _sprintf((char *)(unaff_EBP + -0x3c),pCVar4,uVar5);
    FUN_100085a0((void *)(unaff_EBP + -0x90),unaff_EBP + -0x3c,0);
    if (*(int *)(*(int *)(iVar1 + 0xc) + 0x1114) == 1) {
      iVar3 = 0x13;
    }
    else {
      iVar3 = 0x14;
    }
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),iVar3,(LPSTR)(unaff_EBP + -0x1e4),0xff)
    ;
    FUN_100085a0((void *)(unaff_EBP + -0xac),pCVar4,0);
    uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x15,(LPSTR)(unaff_EBP + -0x1e4),0xff);
    _sprintf((char *)(unaff_EBP + -0x3c),pCVar4,uVar5);
    FUN_100085a0((void *)(unaff_EBP + -200),unaff_EBP + -0x3c,0);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_10002df6();
  }
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10002e88();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10002e93();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002e9e();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10002ea9();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002ebb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}



/* ==== FUN_10002df6 @ 10002df6 ==== 
 * signature: undefined __stdcall FUN_10002df6(void)
 * body: 10002df6-10002e00
 */

void FUN_10002df6(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0xe4));
  return;
}



/* ==== FUN_10002e88 @ 10002e88 ==== 
 * signature: undefined __stdcall FUN_10002e88(void)
 * body: 10002e88-10002e92
 */

void FUN_10002e88(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -200));
  return;
}



/* ==== FUN_10002e93 @ 10002e93 ==== 
 * signature: undefined __stdcall FUN_10002e93(void)
 * body: 10002e93-10002e9d
 */

void FUN_10002e93(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0xac));
  return;
}



/* ==== FUN_10002e9e @ 10002e9e ==== 
 * signature: undefined __stdcall FUN_10002e9e(void)
 * body: 10002e9e-10002ea8
 */

void FUN_10002e9e(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x90));
  return;
}



/* ==== FUN_10002ea9 @ 10002ea9 ==== 
 * signature: undefined __stdcall FUN_10002ea9(void)
 * body: 10002ea9-10002eb0
 */

void FUN_10002ea9(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x74));
  return;
}



/* ==== FUN_10002eb1 @ 10002eb1 ==== 
 * signature: undefined __cdecl FUN_10002eb1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10002eb1-10002eba
 */

void __cdecl
FUN_10002eb1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002ebb @ 10002ebb ==== 
 * signature: undefined __stdcall FUN_10002ebb(void)
 * body: 10002ebb-10002ec2
 */

void FUN_10002ebb(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x58));
  return;
}



/* ==== FUN_10002ec3 @ 10002ec3 ==== 
 * signature: undefined4 __stdcall FUN_10002ec3(int param_1)
 * body: 10002ec3-10002f04
 */

undefined4 FUN_10002ec3(int param_1)

{
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x14) != 0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    *(undefined **)(*(int *)(param_1 + 0x14) + 0xb4) = &DAT_1001a830;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))
              (*(int **)(param_1 + 0x10),3,*(int *)(param_1 + 0x14) + 0x9c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return 0;
}



/* ==== FUN_10002f05 @ 10002f05 ==== 
 * signature: undefined __stdcall FUN_10002f05(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002f05-10002f1b
 */

void FUN_10002f05(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002f1c @ 10002f1c ==== 
 * signature: undefined __stdcall FUN_10002f1c(int param_1)
 * body: 10002f1c-10002f34
 */

void FUN_10002f1c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002f35 @ 10002f35 ==== 
 * signature: int __stdcall FUN_10002f35(undefined4 * param_1)
 * body: 10002f35-10002f75
 */

int FUN_10002f35(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003008(param_1);
    }
    FUN_100037a7(param_1,(int *)piVar1[3]);
    DAT_100180dc = DAT_100180dc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002f76 @ 10002f76 ==== 
 * signature: int __stdcall FUN_10002f76(int * param_1, undefined4 * param_2)
 * body: 10002f76-10002ff2
 */

int FUN_10002f76(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10003764(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100180dc = DAT_100180dc + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002ff3(this,&local_8);
      goto LAB_10002fc7;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002fc7:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10002ff3 @ 10002ff3 ==== 
 * signature: undefined4 * __thiscall FUN_10002ff3(void * this, undefined4 * param_1)
 * body: 10002ff3-10003007
 */

undefined4 * __thiscall FUN_10002ff3(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10014090;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10003008 @ 10003008 ==== 
 * signature: undefined __fastcall FUN_10003008(undefined4 * param_1)
 * body: 10003008-1000300e
 */

void __fastcall FUN_10003008(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014090;
  return;
}



/* ==== FUN_1000300f @ 1000300f ==== 
 * signature: undefined __stdcall FUN_1000300f(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000300f-10003023
 */

void FUN_1000300f(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



/* ==== FUN_10003024 @ 10003024 ==== 
 * signature: undefined4 __stdcall FUN_10003024(void)
 * body: 10003024-100031a0
 */

undefined4 FUN_10003024(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined ***)(unaff_EBP + -0x14) = &PTR_FUN_10014028;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar4 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x10);
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    FUN_10004640((void *)(unaff_EBP + -0x1bc),s_Interface_Missing__10018030,(char *)0x0,0,0x80040014
                );
    __CxxThrowException_8(unaff_EBP + -0x1bc,&DAT_10016128);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(*(int *)(unaff_EBP + 8) + 0xc);
  if (iVar2 != 0) {
    *(int *)(unaff_EBP + -0x34) = iVar2 + 0x94;
    if (*(int *)(unaff_EBP + 0x14) == 0x20) {
      piVar1 = (int *)(iVar2 + 0x9c);
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x34))
                (*(int **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + 0x10) + 0x684,piVar1);
      iVar2 = *piVar1;
      iVar3 = *(int *)(unaff_EBP + 8);
      *piVar1 = iVar2 << 4;
      piVar1 = *(int **)(iVar3 + 0xc);
      (**(code **)(*piVar1 + 0xf8))(piVar1,iVar2 << 4);
    }
    if (*(int *)(unaff_EBP + 0x14) == 0x21) {
      piVar1 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
      (**(code **)(*piVar1 + 0xd4))(piVar1);
      FUN_10008270((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + 0x10) + 0x6b8,0);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_10008cf0((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + -0x34) + 0x10);
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_100031a1();
    }
    if (*(int *)(unaff_EBP + 0x14) == 0x22) {
      FUN_10008270((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + 0x10) + 0x6ec,0);
      *(undefined1 *)(unaff_EBP + -4) = 2;
      FUN_10008cf0((void *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + -0x34) + 0xc);
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_100031a9();
    }
    if (*(int *)(unaff_EBP + 0x14) == 0x18) {
      piVar1 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
      (**(code **)(*piVar1 + 0xd4))(piVar1);
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x44))
                (*(int **)(unaff_EBP + -0x10),*(int *)(unaff_EBP + 0x10) + 0x4e4,
                 *(int *)(*(int *)(unaff_EBP + 8) + 0xc) + 0xac,0xfff);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100031bb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}



/* ==== FUN_100031a1 @ 100031a1 ==== 
 * signature: undefined __stdcall FUN_100031a1(void)
 * body: 100031a1-100031a8
 */

void FUN_100031a1(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x30));
  return;
}



/* ==== FUN_100031a9 @ 100031a9 ==== 
 * signature: undefined __stdcall FUN_100031a9(void)
 * body: 100031a9-100031b0
 */

void FUN_100031a9(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x30));
  return;
}



/* ==== FUN_100031b1 @ 100031b1 ==== 
 * signature: undefined __cdecl FUN_100031b1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100031b1-100031ba
 */

void __cdecl
FUN_100031b1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100031bb @ 100031bb ==== 
 * signature: undefined __stdcall FUN_100031bb(void)
 * body: 100031bb-100031c2
 */

void FUN_100031bb(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100031c3 @ 100031c3 ==== 
 * signature: uint __stdcall FUN_100031c3(void)
 * body: 100031c3-10003437;10003448-100034d5;100034eb-10003510
 */

uint FUN_100031c3(void)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  if ((*(int *)(unaff_EBP + 0x14) == 0x28) || (*(int *)(unaff_EBP + 0x14) == 0x2a)) {
    piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
    (**(code **)(*piVar3 + 0xd4))(piVar3);
    (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x14))
              (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x14));
  }
  piVar3 = (int *)(*(int *)(unaff_EBP + 8) + 0xc);
  *(int **)(unaff_EBP + -0x10) = piVar3;
  if (*piVar3 != 0) {
    if (*(int *)(unaff_EBP + 0x14) == 0x29) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_10014028;
      puVar4 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x14);
      if (*(int *)(unaff_EBP + -0x14) == 0) {
        FUN_10004640((void *)(unaff_EBP + -0x328),s_Interface_Missing__10018030,(char *)0x0,0,
                     0x80040014);
        __CxxThrowException_8(unaff_EBP + -0x328,&DAT_10016128);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(int *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + 0x10) + 0x4e4;
      (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x44))
                (*(int **)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + -0x1a0),
                 **(int **)(unaff_EBP + -0x10) + 0xac,0xfff);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_10003440();
      (**(code **)(**(int **)(unaff_EBP + 8) + 0x1c))
                (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                 **(int **)(unaff_EBP + -0x10) + 0xac);
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_10014028;
      puVar4 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x14);
      if (*(int *)(unaff_EBP + -0x14) == 0) {
        FUN_10004640((void *)(unaff_EBP + -0x4b4),s_Interface_Missing__10018030,(char *)0x0,0,
                     0x80040014);
        __CxxThrowException_8(unaff_EBP + -0x4b4,&DAT_10016128);
      }
      *(undefined4 *)(unaff_EBP + -4) = 1;
      (**(code **)(**(int **)(unaff_EBP + -0x14) + 100))
                (*(int **)(unaff_EBP + -0x14),**(int **)(unaff_EBP + -0x10) + 0xac,
                 *(undefined4 *)(unaff_EBP + -0x1a0));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_10003438();
      (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                (*(undefined4 *)(unaff_EBP + 0xc),0x18,*(int *)(unaff_EBP + 0x10) + 0x4e0);
    }
    if (*(int *)(unaff_EBP + 0x14) == 3) {
      piVar3 = (int *)**(int **)(unaff_EBP + -0x10);
      if (piVar3[0x2a] == 3) {
        (**(code **)(*piVar3 + 0xd4))(piVar3);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x1a0) = 0;
        *(undefined ***)(unaff_EBP + -0x1a4) = &PTR_FUN_10014028;
        puVar4 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar4)(puVar4,&DAT_10014230,unaff_EBP + -0x1a0);
        if (*(int *)(unaff_EBP + -0x1a0) == 0) {
          FUN_10004640((void *)(unaff_EBP + -0x19c),s_Interface_Missing__10018030,(char *)0x0,0,
                       0x80040014);
          __CxxThrowException_8(unaff_EBP + -0x19c,&DAT_10016128);
        }
        *(undefined4 *)(unaff_EBP + -4) = 2;
        (**(code **)(**(int **)(unaff_EBP + -0x1a0) + 0x44))
                  (*(int **)(unaff_EBP + -0x1a0),*(int *)(unaff_EBP + 0x10) + 0x4e4,
                   **(int **)(unaff_EBP + -0x10) + 0xac,0xfff);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_100034e0();
        (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -0x10) + 0xd8))
                  ((int *)**(undefined4 **)(unaff_EBP + -0x10));
        if (*(int *)(**(int **)(unaff_EBP + -0x10) + 0xa8) == 3) {
          piVar3 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *(undefined **)(*(int *)(unaff_EBP + 0x10) + 0xb4) = &DAT_1001a850;
          *(undefined4 *)(*piVar3 + 0x1c) = 1;
        }
        else {
          piVar3 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *(undefined **)(*(int *)(unaff_EBP + 0x10) + 0xb4) = &DAT_1001a830;
          *(undefined4 *)(*piVar3 + 0x1c) = 0;
        }
        pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x20);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),3,*(int *)(unaff_EBP + 0x10) + 0x9c);
        (**(code **)(*(int *)*piVar3 + 0x1c))((int *)*piVar3,*(undefined4 *)(unaff_EBP + 0x10));
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0xd,*(int *)(unaff_EBP + 0x10) + 0x2a4);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0xe,*(int *)(unaff_EBP + 0x10) + 0x2d8);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0x10,*(int *)(unaff_EBP + 0x10) + 0x340);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0x11,*(int *)(unaff_EBP + 0x10) + 0x374);
        (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),0xf,*(int *)(unaff_EBP + 0x10) + 0x30c);
      }
    }
  }
  iVar2 = *(int *)(unaff_EBP + 0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return -(uint)(iVar2 == 0) & 0x80040001;
}



/* ==== FUN_10003438 @ 10003438 ==== 
 * signature: undefined __stdcall FUN_10003438(void)
 * body: 10003438-1000343f
 */

void FUN_10003438(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10003440 @ 10003440 ==== 
 * signature: undefined __stdcall FUN_10003440(void)
 * body: 10003440-10003447
 */

void FUN_10003440(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_100034d6 @ 100034d6 ==== 
 * signature: undefined __cdecl FUN_100034d6(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100034d6-100034df
 */

void __cdecl
FUN_100034d6(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: undefined __stdcall FUN_100034e0(void)
 * body: 100034e0-100034ea
 */

void FUN_100034e0(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x1a4));
  return;
}



/* ==== FUN_10003511 @ 10003511 ==== 
 * signature: undefined4 __stdcall FUN_10003511(void)
 * body: 10003511-100036b2
 */

undefined4 FUN_10003511(void)

{
  int iVar1;
  char *_Source;
  undefined4 *puVar2;
  BOOL BVar3;
  DWORD DVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined ***)(unaff_EBP + -0x14) = &PTR_FUN_10014028;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,unaff_EBP + -0x10);
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    FUN_10004640((void *)(unaff_EBP + -0x44c),s_Interface_Missing__10018030,(char *)0x0,0,0x80040014
                );
    __CxxThrowException_8(unaff_EBP + -0x44c,&DAT_10016128);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined2 *)(unaff_EBP + -0x1c) = DAT_100180d4;
  *(undefined2 *)(unaff_EBP + -0x1a) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x17,(LPSTR)(unaff_EBP + -0xbc),0x40);
  FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x18,(LPSTR)(unaff_EBP + -0x2c0),0xff);
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x24))(*(int **)(unaff_EBP + 0xc),unaff_EBP + -0x7c);
  _Source = *(char **)(unaff_EBP + 0x10);
  FID_conflict___mbscpy((char *)(unaff_EBP + -0x1c0),_Source);
  _memset((void *)(unaff_EBP + -0x68),0,0x4c);
  *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x74);
  *(int *)(unaff_EBP + -0x5c) = unaff_EBP + -0x2c0;
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  *(int *)(unaff_EBP + -0x4c) = unaff_EBP + -0x1c0;
  *(int *)(unaff_EBP + -0x44) = unaff_EBP + -0xbc;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x68) = 0x4c;
  *(undefined4 *)(unaff_EBP + -0x48) = 0x104;
  *(undefined4 *)(unaff_EBP + -0x40) = 0x40;
  *(undefined4 *)(unaff_EBP + -0x34) = 0x4804;
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xb8))
            (*(int **)(unaff_EBP + -0x10),unaff_EBP + -0x18);
  BVar3 = GetOpenFileNameA((LPOPENFILENAMEA)(unaff_EBP + -0x68));
  if (BVar3 == 0) {
    DVar4 = CommDlgExtendedError();
    if (DVar4 != 0x3002) goto LAB_10003683;
    FID_conflict___mbscpy((char *)(unaff_EBP + -0x1c0),&DAT_1001807c);
    BVar3 = GetOpenFileNameA((LPOPENFILENAMEA)(unaff_EBP + -0x68));
    if (BVar3 == 0) goto LAB_10003683;
  }
  FID_conflict___mbscpy(_Source,*(char **)(unaff_EBP + -0x4c));
LAB_10003683:
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xbc))
            (*(int **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100036bd();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}



/* ==== FUN_100036b3 @ 100036b3 ==== 
 * signature: undefined __cdecl FUN_100036b3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100036b3-100036bc
 */

void __cdecl
FUN_100036b3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100036bd @ 100036bd ==== 
 * signature: undefined __stdcall FUN_100036bd(void)
 * body: 100036bd-100036c4
 */

void FUN_100036bd(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100036c5 @ 100036c5 ==== 
 * signature: undefined4 __stdcall FUN_100036c5(int * param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 100036c5-10003722
 */

undefined4 FUN_100036c5(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_10003734(param_2,(int *)&DAT_10014630);
  if (iVar1 != 0) {
    if (param_4 == 0) {
      uVar2 = 0x80040001;
    }
    else if (param_3[1] == 1) {
      (**(code **)(*param_1 + 0x14))(param_1,param_3[2],param_4,*param_3);
    }
    else if (param_3[1] == 2) {
      (**(code **)(*param_1 + 0x18))(param_1,param_3[2],param_4,*param_3);
    }
  }
  return uVar2;
}



/* ==== FUN_10003723 @ 10003723 ==== 
 * signature: undefined4 __stdcall FUN_10003723(undefined4 param_1)
 * body: 10003723-10003733
 */

undefined4 FUN_10003723(undefined4 param_1)

{
  DAT_100180d8 = param_1;
  return 1;
}



/* ==== FUN_10003734 @ 10003734 ==== 
 * signature: undefined4 __stdcall FUN_10003734(int * param_1, int * param_2)
 * body: 10003734-10003763
 */

undefined4 FUN_10003734(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) ||
     (uVar1 = 1, param_2[3] != param_1[3])) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10003764 @ 10003764 ==== 
 * signature: int __stdcall FUN_10003764(undefined4 param_1, int * param_2)
 * body: 10003764-100037a6
 */

int FUN_10003764(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_EBX;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_1000bac0(0);
    FUN_1000bac0(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(unaff_EBX);
  }
  return 0;
}



/* ==== FUN_100037a7 @ 100037a7 ==== 
 * signature: undefined __stdcall FUN_100037a7(undefined4 param_1, int * param_2)
 * body: 100037a7-100037b7
 */

void FUN_100037a7(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 100037b8 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 100037b8-100037bf
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x37b8  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 100037c0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 100037c0-100037d4
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x37c0  1  DllCanUnloadNow */
  return (DAT_100180dc == 0) - 1 & 0x80040003;
}



/* ==== FUN_100037d5 @ 100037d5 ==== 
 * signature: undefined4 __stdcall FUN_100037d5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100037d5-100037ff
 */

undefined4
FUN_100037d5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10003800 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003800-10003840
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
                    /* 0x3800  2  DllGetClassForm */
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_10003841(param_1,FUN_100037d5,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}



/* ==== FUN_10003841 @ 10003841 ==== 
 * signature: int __stdcall FUN_10003841(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003841-10003954
 */

int FUN_10003841(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003734(param_1,(int *)&DAT_100146d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100146d0,0x2000080,0x18,FUN_10003bb1,FUN_10003bb6,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100146d0,0x2000080,&DAT_10014150,0x2000080,FUN_10003b34,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10003734(param_1,(int *)&DAT_100146b0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100146b0,0x2000080,0x18,FUN_10001141,FUN_10001146,param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_100146b0,0x2000080,&DAT_100146c0,0x2000080,FUN_100010c1,
                                   param_4), iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_100146b0,0x2000080,&DAT_100142b0,0x2000080,FUN_10002f76,
                                 param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10003955 @ 10003955 ==== 
 * signature: bool __stdcall FUN_10003955(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10003955-1000397d
 */

bool FUN_10003955(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10003734(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}



/* ==== DllGetInterface @ 1000397e ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000397e-100039bc
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
                    /* 0x397e  5  DllGetInterface */
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_10003841(param_2,(undefined *)0x0,FUN_10003955,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}



/* ==== FUN_100039bd @ 100039bd ==== 
 * signature: undefined4 __stdcall FUN_100039bd(undefined4 * param_1, undefined4 param_2)
 * body: 100039bd-100039ff
 */

undefined4 FUN_100039bd(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *in_stack_00000018;
  
  *in_stack_00000018 = *in_stack_00000018 + 1;
  piVar3 = in_stack_00000018 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(*piVar3 + 0x24) = 1;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== FUN_10003a00 @ 10003a00 ==== 
 * signature: undefined4 __stdcall FUN_10003a00(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10003a00-10003a41
 */

undefined4
FUN_10003a00(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_6 = *param_6 + 1;
  piVar3 = param_6 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(*piVar3 + 0x24) = param_4;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10003a42 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
 * body: 10003a42-10003ac2
 */

undefined4 DllGetClassInfo(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x3a42  3  DllGetClassInfo */
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  FUN_10003841((int *)0x0,FUN_100039bd,FUN_10003a00,&local_c);
  local_8 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,(local_c + 1) * 0x28);
  *param_2 = local_8;
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0x80040002;
  }
  else {
    FUN_10003841((int *)0x0,FUN_100039bd,FUN_10003a00,&local_c);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    uVar1 = 0;
    local_8[5] = 0;
    local_8[6] = 0;
    local_8[7] = 0;
    local_8[8] = 0;
  }
  return uVar1;
}



/* ==== FUN_10003ac3 @ 10003ac3 ==== 
 * signature: undefined __stdcall FUN_10003ac3(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003ac3-10003ad9
 */

void FUN_10003ac3(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003ada @ 10003ada ==== 
 * signature: undefined __stdcall FUN_10003ada(int param_1)
 * body: 10003ada-10003af2
 */

void FUN_10003ada(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003af3 @ 10003af3 ==== 
 * signature: int __stdcall FUN_10003af3(undefined4 * param_1)
 * body: 10003af3-10003b33
 */

int FUN_10003af3(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003bce(param_1);
    }
    FUN_100037a7(param_1,(int *)piVar1[3]);
    DAT_100180dc = DAT_100180dc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003b34 @ 10003b34 ==== 
 * signature: int __stdcall FUN_10003b34(int * param_1, undefined4 * param_2)
 * body: 10003b34-10003bb0
 */

int FUN_10003b34(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10003764(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100180dc = DAT_100180dc + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10003bb9(this,&local_8);
      goto LAB_10003b85;
    }
  }
  piVar2 = (int *)0x0;
LAB_10003b85:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



/* ==== FUN_10003bb1 @ 10003bb1 ==== 
 * signature: undefined4 __stdcall FUN_10003bb1(void)
 * body: 10003bb1-10003bb5
 */

undefined4 FUN_10003bb1(void)

{
  return 0;
}



/* ==== FUN_10003bb6 @ 10003bb6 ==== 
 * signature: undefined __stdcall FUN_10003bb6(void)
 * body: 10003bb6-10003bb8
 */

void FUN_10003bb6(void)

{
  return;
}



/* ==== FUN_10003bb9 @ 10003bb9 ==== 
 * signature: undefined4 * __thiscall FUN_10003bb9(void * this, undefined4 * param_1)
 * body: 10003bb9-10003bcd
 */

undefined4 * __thiscall FUN_10003bb9(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100146e0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10003bce @ 10003bce ==== 
 * signature: undefined __fastcall FUN_10003bce(undefined4 * param_1)
 * body: 10003bce-10003bd4
 */

void __fastcall FUN_10003bce(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100146e0;
  return;
}



/* ==== FUN_10003bd5 @ 10003bd5 ==== 
 * signature: undefined4 __stdcall FUN_10003bd5(void)
 * body: 10003bd5-10003bd9
 */

undefined4 FUN_10003bd5(void)

{
  return 0;
}



/* ==== COMDLG32.DLL::GetOpenFileNameA @ 10003bda ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 10003bda-10003bdf
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003bda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}



/* ==== COMDLG32.DLL::CommDlgExtendedError @ 10003be0 ==== 
 * signature: DWORD __stdcall CommDlgExtendedError(void)
 * body: 10003be0-10003be5
 * thunk to: COMDLG32.DLL::CommDlgExtendedError
 */

DWORD CommDlgExtendedError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CommDlgExtendedError();
  return DVar1;
}



/* ==== FUN_10003bf0 @ 10003bf0 ==== 
 * signature: undefined4 * __fastcall FUN_10003bf0(undefined4 * param_1)
 * body: 10003bf0-10003c2e
 */

undefined4 * __fastcall FUN_10003bf0(undefined4 *param_1)

{
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *param_1 = &PTR_FUN_10014030;
  *(undefined1 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (DAT_10018154 != '\0') {
    FUN_10004310();
    return param_1;
  }
  DAT_10018154 = 1;
  return param_1;
}



/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: undefined __fastcall FUN_10003c30(undefined4 * param_1)
 * body: 10003c30-10003c3d
 */

void __fastcall FUN_10003c30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014030;
  DAT_10018154 = 0;
  return;
}



/* ==== FUN_10003c40 @ 10003c40 ==== 
 * signature: undefined __fastcall FUN_10003c40(int * param_1)
 * body: 10003c40-10003c6f
 */

void __fastcall FUN_10003c40(int *param_1)

{
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 local_100 [256];
  
  puStack_108 = local_100;
  uStack_104 = 0x100;
  (**(code **)(*param_1 + 0x18))();
  MessageBoxA((HWND)0x0,(LPCSTR)&puStack_108,(LPCSTR)0x0,0x2030);
  return;
}



/* ==== FUN_10003c70 @ 10003c70 ==== 
 * signature: undefined __thiscall FUN_10003c70(void * this, char * param_1, int param_2)
 * body: 10003c70-10003db8;10003dc1-10004079
 */

void __thiscall FUN_10003c70(void *this,char *param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  int local_330 [66];
  char local_228 [256];
  int local_128 [64];
  undefined **local_28;
  char *local_24;
  size_t local_20;
  undefined **local_1c;
  char *local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004082;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    local_20 = param_2 - 1;
    if (0 < (int)local_20) {
      pcVar3 = param_1 + local_20;
      for (sVar4 = local_20; sVar4 != 0; sVar4 = sVar4 - 1) {
        *pcVar3 = '\0';
        pcVar3 = pcVar3 + -1;
      }
    }
    puVar2 = PTR_s_CMoaExceptionStrings_10018160;
    piVar9 = local_128;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)piVar9 = 0;
      piVar9 = (int *)((int)piVar9 + -1);
    }
    local_14 = this;
    if (DAT_10018150 == '\0') {
      iVar5 = *(int *)this;
      local_24 = (char *)(**(code **)(iVar5 + 4))();
      local_18 = (char *)((int)local_14 + 4);
      (**(code **)(iVar5 + 0x1c))(&local_24,local_18,0x40);
      puVar2 = PTR_s_CMoaExceptionStrings_10018160;
      local_24 = (char *)0x0;
      local_28 = &PTR_FUN_10014900;
      FUN_10009670(local_330,DAT_10018168);
      pcVar3 = (char *)(**(code **)(local_330[0] + 4))(puVar2,4);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_24 = (char *)FUN_10005790(uVar6);
      pcVar11 = local_24;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar11 + -uVar7;
      pcVar11 = local_24 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (uVar6 < 0x100) {
        *local_24 = (char)uVar6 + -1;
      }
      else {
        *local_24 = -1;
      }
      local_8 = 1;
      _sprintf(local_228,local_24 + 1,local_18);
      local_8 = 0xffffffff;
      FUN_1000408c();
    }
    else {
      local_18 = (char *)0x0;
      local_1c = &PTR_FUN_10014900;
      FUN_10009670(local_128,DAT_10018168);
      pcVar3 = (char *)(**(code **)(local_128[0] + 4))(puVar2,3);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_18 = (char *)FUN_10005790(uVar6);
      pcVar11 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar11 + -uVar7;
      pcVar11 = local_18 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (uVar6 < 0x100) {
        *local_18 = (char)uVar6 + -1;
      }
      else {
        *local_18 = -1;
      }
      local_8 = 0;
      _sprintf(local_228,local_18 + 1,(int)local_14 + 4,(int)local_14 + 0x44,
               *(undefined4 *)((int)local_14 + 0x188));
      local_8 = 0xffffffff;
      FUN_10003db9();
    }
    puVar2 = PTR_s_CMoaExceptionStrings_10018160;
    local_14 = (char *)((int)local_14 + 0x144);
    if (*local_14 != '\0') {
      local_18 = (char *)0x0;
      local_1c = &PTR_FUN_10014900;
      FUN_10009670(local_128,DAT_10018168);
      pcVar3 = (char *)(**(code **)(local_128[0] + 4))(puVar2,5);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_18 = (char *)FUN_10005790(uVar6);
      pcVar11 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar11 + -uVar7;
      pcVar11 = local_18 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (uVar6 < 0x100) {
        *local_18 = (char)uVar6 + -1;
      }
      else {
        *local_18 = -1;
      }
      local_8 = 2;
      uVar6 = 0xffffffff;
      pcVar3 = local_18 + 1;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      local_8 = 0xffffffff;
      FUN_1000407a();
      uVar6 = 0xffffffff;
      pcVar3 = (char *)&DAT_10018170;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar3 = local_14;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar3 = (char *)&DAT_1001816c;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    _strncpy(param_1,local_228,local_20);
    param_1[param_2 + -1] = '\0';
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10003db9 @ 10003db9 ==== 
 * signature: undefined __stdcall FUN_10003db9(void)
 * body: 10003db9-10003dc0
 */

void FUN_10003db9(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000407a @ 1000407a ==== 
 * signature: undefined __stdcall FUN_1000407a(void)
 * body: 1000407a-10004081
 */

void FUN_1000407a(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10004082 @ 10004082 ==== 
 * signature: undefined __cdecl FUN_10004082(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004082-1000408b
 */

void __cdecl
FUN_10004082(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000408c @ 1000408c ==== 
 * signature: undefined __stdcall FUN_1000408c(void)
 * body: 1000408c-10004093
 */

void FUN_1000408c(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x24));
  return;
}



/* ==== FUN_100040a0 @ 100040a0 ==== 
 * signature: undefined __stdcall FUN_100040a0(int * param_1, char * param_2, size_t param_3)
 * body: 100040a0-10004272;1000427b-100042ab
 */

void FUN_100040a0(int *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  int local_120 [66];
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100042ac;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMoaErrorMapStrings_10018164;
  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    iVar8 = 0;
    piVar4 = &DAT_100146f0;
    do {
      if (*piVar4 == *param_1) {
        local_14 = (char *)0x0;
        local_18 = &PTR_FUN_10014900;
        FUN_10009670(local_120,DAT_10018168);
        pcVar3 = (char *)(**(code **)(local_120[0] + 4))(puVar2,iVar8);
        uVar5 = 0xffffffff;
        pcVar9 = pcVar3;
        goto code_r0x100041da;
      }
      piVar4 = piVar4 + 1;
      iVar8 = iVar8 + 1;
    } while (*piVar4 != -0x45211112);
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10014900;
    FUN_10009670(local_120,DAT_10018168);
    pcVar3 = (char *)(**(code **)(local_120[0] + 4))(puVar2,0x82);
    uVar5 = 0xffffffff;
    pcVar9 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_14 = (char *)FUN_10005790(uVar5);
    pcVar9 = local_14;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar9[0] = '\0';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = '\0';
      pcVar9 = pcVar9 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar3 = pcVar9 + -uVar6;
    pcVar9 = local_14 + 1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar9 = pcVar9 + 1;
    }
    if (uVar5 < 0x100) {
      *local_14 = (char)uVar5 + -1;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 1;
    _strncpy(param_2,local_14 + 1,param_3);
    local_8 = 0xffffffff;
    FUN_100042b6();
  }
LAB_10004261:
  *unaff_FS_OFFSET = local_10;
  return;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x100041da:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 + 1;
  local_14 = (char *)FUN_10005790(uVar5);
  pcVar9 = local_14;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = '\0';
    pcVar9 = pcVar9 + 1;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar9 + -uVar6;
  pcVar9 = local_14 + 1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (uVar5 < 0x100) {
    *local_14 = (char)uVar5 + -1;
  }
  else {
    *local_14 = -1;
  }
  local_8 = 0;
  _strncpy(param_2,local_14 + 1,param_3);
  local_8 = 0xffffffff;
  FUN_10004273();
  goto LAB_10004261;
}



/* ==== FUN_10004273 @ 10004273 ==== 
 * signature: undefined __stdcall FUN_10004273(void)
 * body: 10004273-1000427a
 */

void FUN_10004273(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100042ac @ 100042ac ==== 
 * signature: undefined __cdecl FUN_100042ac(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100042ac-100042b5
 */

void __cdecl
FUN_100042ac(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100042b6 @ 100042b6 ==== 
 * signature: undefined __stdcall FUN_100042b6(void)
 * body: 100042b6-100042bd
 */

void FUN_100042b6(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined4 __stdcall FUN_100042c0(SIZE_T param_1, undefined1 param_2)
 * body: 100042c0-100042eb
 */

undefined4 FUN_100042c0(SIZE_T param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  DAT_10018158 = GlobalAlloc(0x42,param_1);
  DAT_10018150 = param_2;
  return 0;
}



/* ==== FUN_100042f0 @ 100042f0 ==== 
 * signature: undefined __stdcall FUN_100042f0(void)
 * body: 100042f0-1000430c
 */

void FUN_100042f0(void)

{
  if (DAT_10018158 != (HGLOBAL)0x0) {
    GlobalFree(DAT_10018158);
  }
  DAT_10018158 = (HGLOBAL)0x0;
  DAT_10018150 = 0;
  return;
}



/* ==== FUN_10004310 @ 10004310 ==== 
 * signature: undefined __stdcall FUN_10004310(void)
 * body: 10004310-10004344
 */

void FUN_10004310(void)

{
  if (DAT_10018158 != (HGLOBAL)0x0) {
    GlobalFree(DAT_10018158);
    DAT_10018158 = (HGLOBAL)0x0;
    MessageBoxA((HWND)0x0,s_A_Fatal_Error_has_occurred__Clic_10018120,(LPCSTR)0x0,0x2030);
  }
  terminate();
  return;
}



/* ==== FUN_10004350 @ 10004350 ==== 
 * signature: undefined4 __fastcall FUN_10004350(int param_1)
 * body: 10004350-10004356
 */

undefined4 __fastcall FUN_10004350(int param_1)

{
  return *(undefined4 *)(param_1 + 0x184);
}



/* ==== FUN_10004360 @ 10004360 ==== 
 * signature: int __fastcall FUN_10004360(int param_1)
 * body: 10004360-10004363
 */

int __fastcall FUN_10004360(int param_1)

{
  return param_1 + 4;
}



/* ==== FUN_10004370 @ 10004370 ==== 
 * signature: int __fastcall FUN_10004370(int param_1)
 * body: 10004370-10004373
 */

int __fastcall FUN_10004370(int param_1)

{
  return param_1 + 0x44;
}



/* ==== FUN_10004380 @ 10004380 ==== 
 * signature: int __fastcall FUN_10004380(int param_1)
 * body: 10004380-10004386
 */

int __fastcall FUN_10004380(int param_1)

{
  return param_1 + 0x144;
}



/* ==== FUN_10004390 @ 10004390 ==== 
 * signature: undefined __thiscall FUN_10004390(void * this, undefined4 param_1)
 * body: 10004390-1000439c
 */

void __thiscall FUN_10004390(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x184) = param_1;
  return;
}



/* ==== FUN_100043a0 @ 100043a0 ==== 
 * signature: undefined __thiscall FUN_100043a0(void * this, char * param_1)
 * body: 100043a0-100044ba
 */

void __thiscall FUN_100043a0(void *this,char *param_1)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  void *local_1c;
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100044bb;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMoaExceptionStrings_10018160;
  local_1c = this;
  if (param_1 == (char *)0x0) {
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10014900;
    FUN_10009670(local_124,DAT_10018168);
    pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,1);
    uVar4 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 + 1;
    local_14 = (char *)FUN_10005790(uVar4);
    pcVar7 = local_14;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar7[0] = '\0';
      pcVar7[1] = '\0';
      pcVar7[2] = '\0';
      pcVar7[3] = '\0';
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = '\0';
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = local_14 + 1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if (uVar4 < 0x100) {
      *local_14 = (char)uVar4 + -1;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 0;
    _strncpy((char *)((int)local_1c + 4),local_14 + 1,0x40);
    local_8 = 0xffffffff;
    FUN_100044c5();
  }
  else {
    _strncpy((char *)((int)this + 4),param_1,0x40);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_100044bb @ 100044bb ==== 
 * signature: undefined __cdecl FUN_100044bb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100044bb-100044c4
 */

void __cdecl
FUN_100044bb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100044c5 @ 100044c5 ==== 
 * signature: undefined __stdcall FUN_100044c5(void)
 * body: 100044c5-100044cc
 */

void FUN_100044c5(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100044d0 @ 100044d0 ==== 
 * signature: undefined __thiscall FUN_100044d0(void * this, char * param_1, undefined4 param_2)
 * body: 100044d0-100045fc
 */

void __thiscall FUN_100044d0(void *this,char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  void *local_1c;
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100045fd;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMoaExceptionStrings_10018160;
  local_1c = this;
  if (param_1 == (char *)0x0) {
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10014900;
    FUN_10009670(local_124,DAT_10018168);
    pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,2);
    uVar4 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 + 1;
    local_14 = (char *)FUN_10005790(uVar4);
    pcVar7 = local_14;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar7[0] = '\0';
      pcVar7[1] = '\0';
      pcVar7[2] = '\0';
      pcVar7[3] = '\0';
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = '\0';
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = local_14 + 1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if (uVar4 < 0x100) {
      *local_14 = (char)uVar4 + -1;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 0;
    _strncpy((char *)((int)local_1c + 0x44),local_14 + 1,0x100);
    local_8 = 0xffffffff;
    FUN_10004607();
  }
  else {
    _strncpy((char *)((int)this + 0x44),param_1,0x100);
  }
  *(undefined4 *)((int)local_1c + 0x188) = param_2;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_100045fd @ 100045fd ==== 
 * signature: undefined __cdecl FUN_100045fd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100045fd-10004606
 */

void __cdecl
FUN_100045fd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004607 @ 10004607 ==== 
 * signature: undefined __stdcall FUN_10004607(void)
 * body: 10004607-1000460e
 */

void FUN_10004607(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10004610 @ 10004610 ==== 
 * signature: undefined __thiscall FUN_10004610(void * this, char * param_1)
 * body: 10004610-10004636
 */

void __thiscall FUN_10004610(void *this,char *param_1)

{
  if (param_1 != (char *)0x0) {
    _strncpy((char *)((int)this + 0x144),param_1,0x40);
    return;
  }
  *(undefined1 *)((int)this + 0x144) = 0;
  return;
}



/* ==== FUN_10004640 @ 10004640 ==== 
 * signature: undefined4 * __thiscall FUN_10004640(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004640-10004772
 */

undefined4 * __thiscall
FUN_10004640(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000477b;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10003bf0(this);
  local_8 = 0;
  *local_14 = &PTR_FUN_10014060;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,1);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10004773();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10004773 @ 10004773 ==== 
 * signature: undefined __stdcall FUN_10004773(void)
 * body: 10004773-1000477a
 */

void FUN_10004773(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000477b @ 1000477b ==== 
 * signature: undefined __cdecl FUN_1000477b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000477b-10004784
 */

void __cdecl
FUN_1000477b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004785 @ 10004785 ==== 
 * signature: undefined __stdcall FUN_10004785(void)
 * body: 10004785-1000478c
 */

void FUN_10004785(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000478d @ 1000478d ==== 
 * signature: undefined FUN_1000478d(void)
 * body: 1000478d-1000478d
 */

void FUN_1000478d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000478e @ 1000478e ==== 
 * signature: undefined FUN_1000478e(void)
 * body: 1000478e-1000478e
 */

void FUN_1000478e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000478f @ 1000478f ==== 
 * signature: undefined FUN_1000478f(void)
 * body: 1000478f-1000478f
 */

void FUN_1000478f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004790 @ 10004790 ==== 
 * signature: undefined4 * __thiscall FUN_10004790(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004790-100048c2
 */

undefined4 * __thiscall
FUN_10004790(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100048cb;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10003bf0(this);
  local_8 = 0;
  *local_14 = &PTR_FUN_10014908;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,2);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100048c3();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_100048c3 @ 100048c3 ==== 
 * signature: undefined __stdcall FUN_100048c3(void)
 * body: 100048c3-100048ca
 */

void FUN_100048c3(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_100048cb @ 100048cb ==== 
 * signature: undefined __cdecl FUN_100048cb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100048cb-100048d4
 */

void __cdecl
FUN_100048cb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100048d5 @ 100048d5 ==== 
 * signature: undefined __stdcall FUN_100048d5(void)
 * body: 100048d5-100048dc
 */

void FUN_100048d5(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100048dd @ 100048dd ==== 
 * signature: undefined FUN_100048dd(void)
 * body: 100048dd-100048dd
 */

void FUN_100048dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100048de @ 100048de ==== 
 * signature: undefined FUN_100048de(void)
 * body: 100048de-100048de
 */

void FUN_100048de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100048df @ 100048df ==== 
 * signature: undefined FUN_100048df(void)
 * body: 100048df-100048df
 */

void FUN_100048df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100048e0 @ 100048e0 ==== 
 * signature: int __thiscall FUN_100048e0(void * this, byte param_1)
 * body: 100048e0-1000492e
 */

int __thiscall FUN_100048e0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000492f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004939();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_1000492f @ 1000492f ==== 
 * signature: undefined __cdecl FUN_1000492f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000492f-10004938
 */

void __cdecl
FUN_1000492f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004939 @ 10004939 ==== 
 * signature: undefined __stdcall FUN_10004939(void)
 * body: 10004939-10004940
 */

void FUN_10004939(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004950 @ 10004950 ==== 
 * signature: undefined __stdcall FUN_10004950(void)
 * body: 10004950-10004986
 */

void FUN_10004950(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004987;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004991();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10004987 @ 10004987 ==== 
 * signature: undefined __cdecl FUN_10004987(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004987-10004990
 */

void __cdecl
FUN_10004987(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004991 @ 10004991 ==== 
 * signature: undefined __stdcall FUN_10004991(void)
 * body: 10004991-10004998
 */

void FUN_10004991(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100049a0 @ 100049a0 ==== 
 * signature: undefined __fastcall FUN_100049a0(undefined4 * param_1)
 * body: 100049a0-100049b6
 */

void __fastcall FUN_100049a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014900;
  if (param_1[1] != 0) {
    FUN_100059f0(param_1[1]);
  }
  return;
}



/* ==== FUN_100049c0 @ 100049c0 ==== 
 * signature: undefined4 * __thiscall FUN_100049c0(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100049c0-10004afa
 */

undefined4 * __thiscall
FUN_100049c0(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004b03;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10004790(this,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8 = 0;
  *local_14 = &PTR_FUN_10014938;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,4);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10004afb();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10004afb @ 10004afb ==== 
 * signature: undefined __stdcall FUN_10004afb(void)
 * body: 10004afb-10004b02
 */

void FUN_10004afb(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10004b03 @ 10004b03 ==== 
 * signature: undefined __cdecl FUN_10004b03(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004b03-10004b0c
 */

void __cdecl
FUN_10004b03(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004b0d @ 10004b0d ==== 
 * signature: undefined __stdcall FUN_10004b0d(void)
 * body: 10004b0d-10004b14
 */

void FUN_10004b0d(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10004b15 @ 10004b15 ==== 
 * signature: undefined FUN_10004b15(void)
 * body: 10004b15-10004b15
 */

void FUN_10004b15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b16 @ 10004b16 ==== 
 * signature: undefined FUN_10004b16(void)
 * body: 10004b16-10004b16
 */

void FUN_10004b16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b17 @ 10004b17 ==== 
 * signature: undefined FUN_10004b17(void)
 * body: 10004b17-10004b17
 */

void FUN_10004b17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b18 @ 10004b18 ==== 
 * signature: undefined FUN_10004b18(void)
 * body: 10004b18-10004b18
 */

void FUN_10004b18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b19 @ 10004b19 ==== 
 * signature: undefined FUN_10004b19(void)
 * body: 10004b19-10004b19
 */

void FUN_10004b19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b1a @ 10004b1a ==== 
 * signature: undefined FUN_10004b1a(void)
 * body: 10004b1a-10004b1a
 */

void FUN_10004b1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b1b @ 10004b1b ==== 
 * signature: undefined FUN_10004b1b(void)
 * body: 10004b1b-10004b1b
 */

void FUN_10004b1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b1c @ 10004b1c ==== 
 * signature: undefined FUN_10004b1c(void)
 * body: 10004b1c-10004b1c
 */

void FUN_10004b1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b1d @ 10004b1d ==== 
 * signature: undefined FUN_10004b1d(void)
 * body: 10004b1d-10004b1d
 */

void FUN_10004b1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b1e @ 10004b1e ==== 
 * signature: undefined FUN_10004b1e(void)
 * body: 10004b1e-10004b1e
 */

void FUN_10004b1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b1f @ 10004b1f ==== 
 * signature: undefined FUN_10004b1f(void)
 * body: 10004b1f-10004b1f
 */

void FUN_10004b1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004b20 @ 10004b20 ==== 
 * signature: int __thiscall FUN_10004b20(void * this, byte param_1)
 * body: 10004b20-10004b6e
 */

int __thiscall FUN_10004b20(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004b6f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004b79();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_10004b6f @ 10004b6f ==== 
 * signature: undefined __cdecl FUN_10004b6f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004b6f-10004b78
 */

void __cdecl
FUN_10004b6f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004b79 @ 10004b79 ==== 
 * signature: undefined __stdcall FUN_10004b79(void)
 * body: 10004b79-10004b80
 */

void FUN_10004b79(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10004b90 @ 10004b90 ==== 
 * signature: undefined4 * __thiscall FUN_10004b90(void * this, byte param_1)
 * body: 10004b90-10004bbe
 */

undefined4 * __thiscall FUN_10004b90(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10014900;
  if (*(int *)((int)this + 4) != 0) {
    FUN_100059f0(*(int *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_10004bc0 @ 10004bc0 ==== 
 * signature: undefined4 * __thiscall FUN_10004bc0(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004bc0-10004cfa
 */

undefined4 * __thiscall
FUN_10004bc0(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004d03;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10004790(this,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8 = 0;
  *local_14 = &PTR_FUN_10014968;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,6);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10004cfb();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10004cfb @ 10004cfb ==== 
 * signature: undefined __stdcall FUN_10004cfb(void)
 * body: 10004cfb-10004d02
 */

void FUN_10004cfb(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10004d03 @ 10004d03 ==== 
 * signature: undefined __cdecl FUN_10004d03(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004d03-10004d0c
 */

void __cdecl
FUN_10004d03(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004d0d @ 10004d0d ==== 
 * signature: undefined __stdcall FUN_10004d0d(void)
 * body: 10004d0d-10004d14
 */

void FUN_10004d0d(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10004d15 @ 10004d15 ==== 
 * signature: undefined FUN_10004d15(void)
 * body: 10004d15-10004d15
 */

void FUN_10004d15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d16 @ 10004d16 ==== 
 * signature: undefined FUN_10004d16(void)
 * body: 10004d16-10004d16
 */

void FUN_10004d16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d17 @ 10004d17 ==== 
 * signature: undefined FUN_10004d17(void)
 * body: 10004d17-10004d17
 */

void FUN_10004d17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d18 @ 10004d18 ==== 
 * signature: undefined FUN_10004d18(void)
 * body: 10004d18-10004d18
 */

void FUN_10004d18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d19 @ 10004d19 ==== 
 * signature: undefined FUN_10004d19(void)
 * body: 10004d19-10004d19
 */

void FUN_10004d19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d1a @ 10004d1a ==== 
 * signature: undefined FUN_10004d1a(void)
 * body: 10004d1a-10004d1a
 */

void FUN_10004d1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d1b @ 10004d1b ==== 
 * signature: undefined FUN_10004d1b(void)
 * body: 10004d1b-10004d1b
 */

void FUN_10004d1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d1c @ 10004d1c ==== 
 * signature: undefined FUN_10004d1c(void)
 * body: 10004d1c-10004d1c
 */

void FUN_10004d1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d1d @ 10004d1d ==== 
 * signature: undefined FUN_10004d1d(void)
 * body: 10004d1d-10004d1d
 */

void FUN_10004d1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d1e @ 10004d1e ==== 
 * signature: undefined FUN_10004d1e(void)
 * body: 10004d1e-10004d1e
 */

void FUN_10004d1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d1f @ 10004d1f ==== 
 * signature: undefined FUN_10004d1f(void)
 * body: 10004d1f-10004d1f
 */

void FUN_10004d1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004d20 @ 10004d20 ==== 
 * signature: int __thiscall FUN_10004d20(void * this, byte param_1)
 * body: 10004d20-10004d6e
 */

int __thiscall FUN_10004d20(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004d6f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004d79();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_10004d6f @ 10004d6f ==== 
 * signature: undefined __cdecl FUN_10004d6f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004d6f-10004d78
 */

void __cdecl
FUN_10004d6f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004d79 @ 10004d79 ==== 
 * signature: undefined __stdcall FUN_10004d79(void)
 * body: 10004d79-10004d80
 */

void FUN_10004d79(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10004d90 @ 10004d90 ==== 
 * signature: undefined4 * __thiscall FUN_10004d90(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004d90-10004ec2
 */

undefined4 * __thiscall
FUN_10004d90(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004ecb;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10003bf0(this);
  local_8 = 0;
  *local_14 = &PTR_FUN_10014998;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,7);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10004ec3();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10004ec3 @ 10004ec3 ==== 
 * signature: undefined __stdcall FUN_10004ec3(void)
 * body: 10004ec3-10004eca
 */

void FUN_10004ec3(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10004ecb @ 10004ecb ==== 
 * signature: undefined __cdecl FUN_10004ecb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004ecb-10004ed4
 */

void __cdecl
FUN_10004ecb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004ed5 @ 10004ed5 ==== 
 * signature: undefined __stdcall FUN_10004ed5(void)
 * body: 10004ed5-10004edc
 */

void FUN_10004ed5(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004edd @ 10004edd ==== 
 * signature: undefined FUN_10004edd(void)
 * body: 10004edd-10004edd
 */

void FUN_10004edd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004ede @ 10004ede ==== 
 * signature: undefined FUN_10004ede(void)
 * body: 10004ede-10004ede
 */

void FUN_10004ede(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004edf @ 10004edf ==== 
 * signature: undefined FUN_10004edf(void)
 * body: 10004edf-10004edf
 */

void FUN_10004edf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004ee0 @ 10004ee0 ==== 
 * signature: int __thiscall FUN_10004ee0(void * this, byte param_1)
 * body: 10004ee0-10004f2e
 */

int __thiscall FUN_10004ee0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004f2f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004f39();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_10004f2f @ 10004f2f ==== 
 * signature: undefined __cdecl FUN_10004f2f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004f2f-10004f38
 */

void __cdecl
FUN_10004f2f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004f39 @ 10004f39 ==== 
 * signature: undefined __stdcall FUN_10004f39(void)
 * body: 10004f39-10004f40
 */

void FUN_10004f39(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: undefined __stdcall FUN_10004f50(void)
 * body: 10004f50-10004f86
 */

void FUN_10004f50(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004f87;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004f91();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10004f87 @ 10004f87 ==== 
 * signature: undefined __cdecl FUN_10004f87(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004f87-10004f90
 */

void __cdecl
FUN_10004f87(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004f91 @ 10004f91 ==== 
 * signature: undefined __stdcall FUN_10004f91(void)
 * body: 10004f91-10004f98
 */

void FUN_10004f91(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10004fa0 @ 10004fa0 ==== 
 * signature: undefined4 * __thiscall FUN_10004fa0(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004fa0-100050da
 */

undefined4 * __thiscall
FUN_10004fa0(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100050e3;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10004d90(this,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8 = 0;
  *local_14 = &PTR_FUN_100149c8;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,10);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100050db();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_100050db @ 100050db ==== 
 * signature: undefined __stdcall FUN_100050db(void)
 * body: 100050db-100050e2
 */

void FUN_100050db(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_100050e3 @ 100050e3 ==== 
 * signature: undefined __cdecl FUN_100050e3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100050e3-100050ec
 */

void __cdecl
FUN_100050e3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100050ed @ 100050ed ==== 
 * signature: undefined __stdcall FUN_100050ed(void)
 * body: 100050ed-100050f4
 */

void FUN_100050ed(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_100050f5 @ 100050f5 ==== 
 * signature: undefined FUN_100050f5(void)
 * body: 100050f5-100050f5
 */

void FUN_100050f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050f6 @ 100050f6 ==== 
 * signature: undefined FUN_100050f6(void)
 * body: 100050f6-100050f6
 */

void FUN_100050f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050f7 @ 100050f7 ==== 
 * signature: undefined FUN_100050f7(void)
 * body: 100050f7-100050f7
 */

void FUN_100050f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050f8 @ 100050f8 ==== 
 * signature: undefined FUN_100050f8(void)
 * body: 100050f8-100050f8
 */

void FUN_100050f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050f9 @ 100050f9 ==== 
 * signature: undefined FUN_100050f9(void)
 * body: 100050f9-100050f9
 */

void FUN_100050f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050fa @ 100050fa ==== 
 * signature: undefined FUN_100050fa(void)
 * body: 100050fa-100050fa
 */

void FUN_100050fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050fb @ 100050fb ==== 
 * signature: undefined FUN_100050fb(void)
 * body: 100050fb-100050fb
 */

void FUN_100050fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050fc @ 100050fc ==== 
 * signature: undefined FUN_100050fc(void)
 * body: 100050fc-100050fc
 */

void FUN_100050fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050fd @ 100050fd ==== 
 * signature: undefined FUN_100050fd(void)
 * body: 100050fd-100050fd
 */

void FUN_100050fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050fe @ 100050fe ==== 
 * signature: undefined FUN_100050fe(void)
 * body: 100050fe-100050fe
 */

void FUN_100050fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ff @ 100050ff ==== 
 * signature: undefined FUN_100050ff(void)
 * body: 100050ff-100050ff
 */

void FUN_100050ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005100 @ 10005100 ==== 
 * signature: int __thiscall FUN_10005100(void * this, byte param_1)
 * body: 10005100-1000514e
 */

int __thiscall FUN_10005100(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000514f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005159();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_1000514f @ 1000514f ==== 
 * signature: undefined __cdecl FUN_1000514f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000514f-10005158
 */

void __cdecl
FUN_1000514f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005159 @ 10005159 ==== 
 * signature: undefined __stdcall FUN_10005159(void)
 * body: 10005159-10005160
 */

void FUN_10005159(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_10005170 @ 10005170 ==== 
 * signature: undefined4 * __thiscall FUN_10005170(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005170-100052aa
 */

undefined4 * __thiscall
FUN_10005170(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100052b3;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10004790(this,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8 = 0;
  *local_14 = &PTR_FUN_100149f8;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,0xf);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100052ab();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_100052ab @ 100052ab ==== 
 * signature: undefined __stdcall FUN_100052ab(void)
 * body: 100052ab-100052b2
 */

void FUN_100052ab(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_100052b3 @ 100052b3 ==== 
 * signature: undefined __cdecl FUN_100052b3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100052b3-100052bc
 */

void __cdecl
FUN_100052b3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100052bd @ 100052bd ==== 
 * signature: undefined __stdcall FUN_100052bd(void)
 * body: 100052bd-100052c4
 */

void FUN_100052bd(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_100052c5 @ 100052c5 ==== 
 * signature: undefined FUN_100052c5(void)
 * body: 100052c5-100052c5
 */

void FUN_100052c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052c6 @ 100052c6 ==== 
 * signature: undefined FUN_100052c6(void)
 * body: 100052c6-100052c6
 */

void FUN_100052c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052c7 @ 100052c7 ==== 
 * signature: undefined FUN_100052c7(void)
 * body: 100052c7-100052c7
 */

void FUN_100052c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052c8 @ 100052c8 ==== 
 * signature: undefined FUN_100052c8(void)
 * body: 100052c8-100052c8
 */

void FUN_100052c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052c9 @ 100052c9 ==== 
 * signature: undefined FUN_100052c9(void)
 * body: 100052c9-100052c9
 */

void FUN_100052c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052ca @ 100052ca ==== 
 * signature: undefined FUN_100052ca(void)
 * body: 100052ca-100052ca
 */

void FUN_100052ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052cb @ 100052cb ==== 
 * signature: undefined FUN_100052cb(void)
 * body: 100052cb-100052cb
 */

void FUN_100052cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052cc @ 100052cc ==== 
 * signature: undefined FUN_100052cc(void)
 * body: 100052cc-100052cc
 */

void FUN_100052cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052cd @ 100052cd ==== 
 * signature: undefined FUN_100052cd(void)
 * body: 100052cd-100052cd
 */

void FUN_100052cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052ce @ 100052ce ==== 
 * signature: undefined FUN_100052ce(void)
 * body: 100052ce-100052ce
 */

void FUN_100052ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052cf @ 100052cf ==== 
 * signature: undefined FUN_100052cf(void)
 * body: 100052cf-100052cf
 */

void FUN_100052cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100052d0 @ 100052d0 ==== 
 * signature: int __thiscall FUN_100052d0(void * this, byte param_1)
 * body: 100052d0-1000531e
 */

int __thiscall FUN_100052d0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000531f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005329();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_1000531f @ 1000531f ==== 
 * signature: undefined __cdecl FUN_1000531f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000531f-10005328
 */

void __cdecl
FUN_1000531f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005329 @ 10005329 ==== 
 * signature: undefined __stdcall FUN_10005329(void)
 * body: 10005329-10005330
 */

void FUN_10005329(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10005340 @ 10005340 ==== 
 * signature: undefined4 * __thiscall FUN_10005340(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005340-1000547a
 */

undefined4 * __thiscall
FUN_10005340(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005483;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10004d90(this,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8 = 0;
  *local_14 = &PTR_FUN_10014a28;
  FUN_10004610(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1001815c;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10014900;
  FUN_10009670(local_124,DAT_10018168);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,0x10);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10005790(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -1;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_100043a0(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1000547b();
  FUN_100044d0(local_14,param_2,param_3);
  FUN_10004390(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000547b @ 1000547b ==== 
 * signature: undefined __stdcall FUN_1000547b(void)
 * body: 1000547b-10005482
 */

void FUN_1000547b(void)

{
  int unaff_EBP;
  
  FUN_100049a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10005483 @ 10005483 ==== 
 * signature: undefined __cdecl FUN_10005483(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005483-1000548c
 */

void __cdecl
FUN_10005483(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000548d @ 1000548d ==== 
 * signature: undefined __stdcall FUN_1000548d(void)
 * body: 1000548d-10005494
 */

void FUN_1000548d(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_10005495 @ 10005495 ==== 
 * signature: undefined FUN_10005495(void)
 * body: 10005495-10005495
 */

void FUN_10005495(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005496 @ 10005496 ==== 
 * signature: undefined FUN_10005496(void)
 * body: 10005496-10005496
 */

void FUN_10005496(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005497 @ 10005497 ==== 
 * signature: undefined FUN_10005497(void)
 * body: 10005497-10005497
 */

void FUN_10005497(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005498 @ 10005498 ==== 
 * signature: undefined FUN_10005498(void)
 * body: 10005498-10005498
 */

void FUN_10005498(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005499 @ 10005499 ==== 
 * signature: undefined FUN_10005499(void)
 * body: 10005499-10005499
 */

void FUN_10005499(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000549a @ 1000549a ==== 
 * signature: undefined FUN_1000549a(void)
 * body: 1000549a-1000549a
 */

void FUN_1000549a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000549b @ 1000549b ==== 
 * signature: undefined FUN_1000549b(void)
 * body: 1000549b-1000549b
 */

void FUN_1000549b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000549c @ 1000549c ==== 
 * signature: undefined FUN_1000549c(void)
 * body: 1000549c-1000549c
 */

void FUN_1000549c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000549d @ 1000549d ==== 
 * signature: undefined FUN_1000549d(void)
 * body: 1000549d-1000549d
 */

void FUN_1000549d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000549e @ 1000549e ==== 
 * signature: undefined FUN_1000549e(void)
 * body: 1000549e-1000549e
 */

void FUN_1000549e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000549f @ 1000549f ==== 
 * signature: undefined FUN_1000549f(void)
 * body: 1000549f-1000549f
 */

void FUN_1000549f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100054a0 @ 100054a0 ==== 
 * signature: int __thiscall FUN_100054a0(void * this, byte param_1)
 * body: 100054a0-100054ee
 */

int __thiscall FUN_100054a0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100054ef;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100054f9();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_100054ef @ 100054ef ==== 
 * signature: undefined __cdecl FUN_100054ef(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100054ef-100054f8
 */

void __cdecl
FUN_100054ef(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100054f9 @ 100054f9 ==== 
 * signature: undefined __stdcall FUN_100054f9(void)
 * body: 100054f9-10005500
 */

void FUN_100054f9(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_10005510 @ 10005510 ==== 
 * signature: undefined4 * __thiscall FUN_10005510(void * this, undefined4 * param_1)
 * body: 10005510-100055a9
 */

undefined4 * __thiscall FUN_10005510(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  iVar2 = 0x10;
  puVar3 = param_1;
  puVar4 = this;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_1 + 0x11;
  puVar4 = (undefined4 *)((int)this + 0x44);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1 + 0x51;
  puVar4 = (undefined4 *)((int)this + 0x144);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)this + 0x184) = param_1[0x61];
  *(undefined4 *)((int)this + 0x188) = param_1[0x62];
  *(undefined ***)this = &PTR_FUN_10014030;
  *unaff_FS_OFFSET = uVar1;
  *(undefined ***)this = &PTR_FUN_10014998;
  return this;
}



/* ==== FUN_100055aa @ 100055aa ==== 
 * signature: undefined FUN_100055aa(void)
 * body: 100055aa-100055b3
 */

void FUN_100055aa(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100055b4 @ 100055b4 ==== 
 * signature: undefined FUN_100055b4(void)
 * body: 100055b4-100055bb
 */

void FUN_100055b4(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100055bc @ 100055bc ==== 
 * signature: undefined FUN_100055bc(void)
 * body: 100055bc-100055bc
 */

void FUN_100055bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100055bd @ 100055bd ==== 
 * signature: undefined FUN_100055bd(void)
 * body: 100055bd-100055bd
 */

void FUN_100055bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100055be @ 100055be ==== 
 * signature: undefined FUN_100055be(void)
 * body: 100055be-100055be
 */

void FUN_100055be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100055bf @ 100055bf ==== 
 * signature: undefined FUN_100055bf(void)
 * body: 100055bf-100055bf
 */

void FUN_100055bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: int __stdcall FUN_100055c0(int param_1, SIZE_T param_2, undefined1 param_3)
 * body: 100055c0-1000566c
 */

int FUN_100055c0(int param_1,SIZE_T param_2,undefined1 param_3)

{
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005690;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = DAT_10018188;
  if (DAT_1001818c == 0) {
    if (param_1 == 0) {
      iVar1 = -0x7ffbffff;
      goto LAB_1000565a;
    }
    DAT_10018184 = param_1;
    iVar1 = FUN_100042c0(param_2,param_3);
    if (iVar1 != 0) goto LAB_1000565a;
    local_8 = 0;
    this = (void *)FUN_10005790(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar2 = (int *)0x0;
    if (this != (void *)0x0) {
      piVar2 = FUN_100098d0(this,0x10018850,0xaa);
    }
  }
  DAT_10018188 = piVar2;
  DAT_1001818c = DAT_1001818c + 1;
  iVar1 = 0;
LAB_1000565a:
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}



/* ==== FUN_1000566d @ 1000566d ==== 
 * signature: undefined __stdcall FUN_1000566d(void)
 * body: 1000566d-10005679
 */

void FUN_1000566d(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000567a @ 1000567a ==== 
 * signature: undefined FUN_1000567a(void)
 * body: 1000567a-1000568a
 */

code * FUN_1000567a(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 4))();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  return FUN_1000568b;
}



/* ==== FUN_1000568b @ 1000568b ==== 
 * signature: undefined FUN_1000568b(void)
 * body: 1000568b-1000568f
 */

undefined4 FUN_1000568b(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined __cdecl FUN_10005690(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005690-10005699
 */

void __cdecl
FUN_10005690(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100056a0 @ 100056a0 ==== 
 * signature: undefined __stdcall FUN_100056a0(void)
 * body: 100056a0-100056d3
 */

void FUN_100056a0(void)

{
  int iVar1;
  
  iVar1 = DAT_10018188;
  DAT_1001818c = DAT_1001818c + -1;
  if (DAT_1001818c == 0) {
    if (DAT_10018188 != 0) {
      FUN_10009ad0(DAT_10018188);
      FUN_100059f0(iVar1);
    }
    DAT_10018188 = 0;
    FUN_100042f0();
  }
  return;
}



/* ==== FUN_100056e0 @ 100056e0 ==== 
 * signature: int __stdcall FUN_100056e0(void)
 * body: 100056e0-10005724
 */

int FUN_100056e0(void)

{
  int iVar1;
  undefined1 local_18c [396];
  
  iVar1 = DAT_10018188;
  if (DAT_10018188 == 0) {
    FUN_10004640(local_18c,s_Not_Initialized_10018174,s____source_XSupport_cpp_10018190,0x8a,
                 0x80040014);
    __CxxThrowException_8(local_18c,&DAT_10016128);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10005730 @ 10005730 ==== 
 * signature: int __stdcall FUN_10005730(void)
 * body: 10005730-10005774
 */

int FUN_10005730(void)

{
  int iVar1;
  undefined1 local_18c [396];
  
  iVar1 = DAT_10018184;
  if (DAT_10018184 == 0) {
    FUN_10004640(local_18c,s_Not_Initialized_10018174,s____source_XSupport_cpp_10018190,0x96,
                 0x80040014);
    __CxxThrowException_8(local_18c,&DAT_10016128);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10005780 @ 10005780 ==== 
 * signature: undefined4 __stdcall FUN_10005780(void)
 * body: 10005780-10005785
 */

undefined4 FUN_10005780(void)

{
  return DAT_10018184;
}



/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: int __cdecl FUN_10005790(undefined4 param_1)
 * body: 10005790-1000586c
 */

int __cdecl FUN_10005790(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [392];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000586d;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014a8c;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_100140f0,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0;
  local_1c = (**(code **)(*local_14 + 0xc))(local_14,param_1);
  local_8 = 0xffffffff;
  FUN_10005877();
  if (local_1c == 0) {
    FUN_10004fa0(local_1a4,(char *)0x0,s____source_new_cpp_100181e8,0x51,0x80040002);
    __CxxThrowException_8(local_1a4,&DAT_10016810);
    local_1c = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ==== FUN_1000586d @ 1000586d ==== 
 * signature: undefined __cdecl FUN_1000586d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000586d-10005876
 */

void __cdecl
FUN_1000586d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005877 @ 10005877 ==== 
 * signature: undefined __stdcall FUN_10005877(void)
 * body: 10005877-1000587e
 */

void FUN_10005877(void)

{
  int unaff_EBP;
  
  FUN_10005880((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005880 @ 10005880 ==== 
 * signature: undefined __fastcall FUN_10005880(undefined4 * param_1)
 * body: 10005880-10005893
 */

void __fastcall FUN_10005880(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10014a8c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100058a0 @ 100058a0 ==== 
 * signature: undefined __stdcall FUN_100058a0(void)
 * body: 100058a0-100058d6
 */

void FUN_100058a0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100058d7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100058e1();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_100058d7 @ 100058d7 ==== 
 * signature: undefined FUN_100058d7(void)
 * body: 100058d7-100058e0
 */

void FUN_100058d7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100058e1 @ 100058e1 ==== 
 * signature: undefined __stdcall FUN_100058e1(void)
 * body: 100058e1-100058e8
 */

void FUN_100058e1(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_100058e9 @ 100058e9 ==== 
 * signature: undefined FUN_100058e9(void)
 * body: 100058e9-100058e9
 */

void FUN_100058e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058ea @ 100058ea ==== 
 * signature: undefined FUN_100058ea(void)
 * body: 100058ea-100058ea
 */

void FUN_100058ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058eb @ 100058eb ==== 
 * signature: undefined FUN_100058eb(void)
 * body: 100058eb-100058eb
 */

void FUN_100058eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058ec @ 100058ec ==== 
 * signature: undefined FUN_100058ec(void)
 * body: 100058ec-100058ec
 */

void FUN_100058ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058ed @ 100058ed ==== 
 * signature: undefined FUN_100058ed(void)
 * body: 100058ed-100058ed
 */

void FUN_100058ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058ee @ 100058ee ==== 
 * signature: undefined FUN_100058ee(void)
 * body: 100058ee-100058ee
 */

void FUN_100058ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058ef @ 100058ef ==== 
 * signature: undefined FUN_100058ef(void)
 * body: 100058ef-100058ef
 */

void FUN_100058ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100058f0 @ 100058f0 ==== 
 * signature: undefined FUN_100058f0(void)
 * body: 100058f0-10005997
 */

undefined4 * __thiscall FUN_100058f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_10014030;
  *param_1 = &PTR_FUN_10014998;
  *param_1 = &PTR_FUN_100149c8;
  return param_1;
}



/* ==== FUN_10005998 @ 10005998 ==== 
 * signature: undefined FUN_10005998(void)
 * body: 10005998-1000599f
 */

void FUN_10005998(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100059a0 @ 100059a0 ==== 
 * signature: undefined FUN_100059a0(void)
 * body: 100059a0-100059a9
 */

void FUN_100059a0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100059aa @ 100059aa ==== 
 * signature: undefined FUN_100059aa(void)
 * body: 100059aa-100059b1
 */

void FUN_100059aa(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_100059b2 @ 100059b2 ==== 
 * signature: undefined FUN_100059b2(void)
 * body: 100059b2-100059b2
 */

void FUN_100059b2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b3 @ 100059b3 ==== 
 * signature: undefined FUN_100059b3(void)
 * body: 100059b3-100059b3
 */

void FUN_100059b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b4 @ 100059b4 ==== 
 * signature: undefined FUN_100059b4(void)
 * body: 100059b4-100059b4
 */

void FUN_100059b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b5 @ 100059b5 ==== 
 * signature: undefined FUN_100059b5(void)
 * body: 100059b5-100059b5
 */

void FUN_100059b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b6 @ 100059b6 ==== 
 * signature: undefined FUN_100059b6(void)
 * body: 100059b6-100059b6
 */

void FUN_100059b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b7 @ 100059b7 ==== 
 * signature: undefined FUN_100059b7(void)
 * body: 100059b7-100059b7
 */

void FUN_100059b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b8 @ 100059b8 ==== 
 * signature: undefined FUN_100059b8(void)
 * body: 100059b8-100059b8
 */

void FUN_100059b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059b9 @ 100059b9 ==== 
 * signature: undefined FUN_100059b9(void)
 * body: 100059b9-100059b9
 */

void FUN_100059b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059ba @ 100059ba ==== 
 * signature: undefined FUN_100059ba(void)
 * body: 100059ba-100059ba
 */

void FUN_100059ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059bb @ 100059bb ==== 
 * signature: undefined FUN_100059bb(void)
 * body: 100059bb-100059bb
 */

void FUN_100059bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059bc @ 100059bc ==== 
 * signature: undefined FUN_100059bc(void)
 * body: 100059bc-100059bc
 */

void FUN_100059bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059bd @ 100059bd ==== 
 * signature: undefined FUN_100059bd(void)
 * body: 100059bd-100059bd
 */

void FUN_100059bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059be @ 100059be ==== 
 * signature: undefined FUN_100059be(void)
 * body: 100059be-100059be
 */

void FUN_100059be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059bf @ 100059bf ==== 
 * signature: undefined FUN_100059bf(void)
 * body: 100059bf-100059bf
 */

void FUN_100059bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100059c0 @ 100059c0 ==== 
 * signature: undefined4 * __thiscall FUN_100059c0(void * this, byte param_1)
 * body: 100059c0-100059eb
 */

undefined4 * __thiscall FUN_100059c0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10014a8c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_100059f0 @ 100059f0 ==== 
 * signature: undefined __cdecl FUN_100059f0(int param_1)
 * body: 100059f0-10005a97
 */

void __cdecl FUN_100059f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005a98;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014a8c;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_100140f0,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_10016128);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x10))(local_14,param_1);
    local_8 = 0xffffffff;
    FUN_10005aa2();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10005a98 @ 10005a98 ==== 
 * signature: undefined __cdecl FUN_10005a98(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005a98-10005aa1
 */

void __cdecl
FUN_10005a98(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005aa2 @ 10005aa2 ==== 
 * signature: undefined __stdcall FUN_10005aa2(void)
 * body: 10005aa2-10005aa9
 */

void FUN_10005aa2(void)

{
  int unaff_EBP;
  
  FUN_10005880((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005ab0 @ 10005ab0 ==== 
 * signature: undefined4 * __thiscall FUN_10005ab0(void * this, int param_1, int param_2)
 * body: 10005ab0-10005ad3
 */

undefined4 * __thiscall FUN_10005ab0(void *this,int param_1,int param_2)

{
  *(undefined ***)this = &PTR_FUN_10014a90;
  *(int *)((int)this + 8) = param_2;
  *(int *)((int)this + 4) = param_1 + param_2 * 0x34;
  return this;
}



/* ==== FUN_10005ae0 @ 10005ae0 ==== 
 * signature: undefined4 * __thiscall FUN_10005ae0(void * this, byte param_1)
 * body: 10005ae0-10005afd
 */

undefined4 * __thiscall FUN_10005ae0(void *this,byte param_1)

{
  FUN_10005b10(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_10005b00 @ 10005b00 ==== 
 * signature: undefined4 __fastcall FUN_10005b00(int param_1)
 * body: 10005b00-10005b03
 */

undefined4 __fastcall FUN_10005b00(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_10005b10 @ 10005b10 ==== 
 * signature: undefined __fastcall FUN_10005b10(undefined4 * param_1)
 * body: 10005b10-10005b53
 */

void __fastcall FUN_10005b10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014a90;
  FUN_1000a800(param_1[1]);
  param_1[2] = 0xffffffff;
  *(undefined4 *)(param_1[1] + 0x2c) = 0;
  *(undefined4 *)(param_1[1] + 0x28) = *(undefined4 *)(param_1[1] + 0x2c);
  *(undefined4 *)(param_1[1] + 0x24) = *(undefined4 *)(param_1[1] + 0x28);
  *(undefined4 *)(param_1[1] + 0x20) = *(undefined4 *)(param_1[1] + 0x24);
  *(undefined1 *)(param_1[1] + 0x30) = 0;
  return;
}



/* ==== FUN_10005b60 @ 10005b60 ==== 
 * signature: undefined __thiscall FUN_10005b60(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
 * body: 10005b60-10005b94
 */

void __thiscall
FUN_10005b60(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x20) = param_1;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x24) = param_2;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x28) = param_3;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x2c) = param_4;
  *(undefined1 *)(*(int *)((int)this + 4) + 0x30) = param_5;
  return;
}



/* ==== FUN_10005ba0 @ 10005ba0 ==== 
 * signature: undefined4 __fastcall FUN_10005ba0(int param_1)
 * body: 10005ba0-10005ba3
 */

undefined4 __fastcall FUN_10005ba0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: undefined4 __fastcall FUN_10005bb0(int param_1)
 * body: 10005bb0-10005bb6
 */

undefined4 __fastcall FUN_10005bb0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
}



/* ==== FUN_10005bc0 @ 10005bc0 ==== 
 * signature: undefined __thiscall FUN_10005bc0(void * this, undefined4 param_1)
 * body: 10005bc0-10005bcc
 */

void __thiscall FUN_10005bc0(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0xc) = param_1;
  return;
}



/* ==== FUN_10005bd0 @ 10005bd0 ==== 
 * signature: undefined4 __fastcall FUN_10005bd0(int param_1)
 * body: 10005bd0-10005bd3
 */

undefined4 __fastcall FUN_10005bd0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_10005be0 @ 10005be0 ==== 
 * signature: undefined __thiscall FUN_10005be0(void * this, undefined4 * param_1)
 * body: 10005be0-10005bf8
 */

void __thiscall FUN_10005be0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 4);
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}



/* ==== FUN_10005c00 @ 10005c00 ==== 
 * signature: undefined4 __fastcall FUN_10005c00(int param_1)
 * body: 10005c00-10005c06
 */

undefined4 __fastcall FUN_10005c00(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
}



/* ==== FUN_10005c10 @ 10005c10 ==== 
 * signature: undefined __thiscall FUN_10005c10(void * this, undefined4 param_1)
 * body: 10005c10-10005c1c
 */

void __thiscall FUN_10005c10(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x20) = param_1;
  return;
}



/* ==== FUN_10005c20 @ 10005c20 ==== 
 * signature: undefined4 __fastcall FUN_10005c20(int param_1)
 * body: 10005c20-10005c26
 */

undefined4 __fastcall FUN_10005c20(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x24);
}



/* ==== FUN_10005c30 @ 10005c30 ==== 
 * signature: undefined __thiscall FUN_10005c30(void * this, undefined4 param_1)
 * body: 10005c30-10005c3c
 */

void __thiscall FUN_10005c30(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x24) = param_1;
  return;
}



/* ==== FUN_10005c40 @ 10005c40 ==== 
 * signature: undefined4 __fastcall FUN_10005c40(int param_1)
 * body: 10005c40-10005c46
 */

undefined4 __fastcall FUN_10005c40(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
}



/* ==== FUN_10005c50 @ 10005c50 ==== 
 * signature: undefined __thiscall FUN_10005c50(void * this, undefined4 param_1)
 * body: 10005c50-10005c5c
 */

void __thiscall FUN_10005c50(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x28) = param_1;
  return;
}



/* ==== FUN_10005c60 @ 10005c60 ==== 
 * signature: undefined4 __fastcall FUN_10005c60(int param_1)
 * body: 10005c60-10005c66
 */

undefined4 __fastcall FUN_10005c60(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c);
}



/* ==== FUN_10005c70 @ 10005c70 ==== 
 * signature: undefined __thiscall FUN_10005c70(void * this, undefined4 param_1)
 * body: 10005c70-10005c7c
 */

void __thiscall FUN_10005c70(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x2c) = param_1;
  return;
}



/* ==== FUN_10005c80 @ 10005c80 ==== 
 * signature: undefined4 __fastcall FUN_10005c80(int param_1)
 * body: 10005c80-10005c86
 */

undefined4 __fastcall FUN_10005c80(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 4) + 0x30));
}



/* ==== FUN_10005c90 @ 10005c90 ==== 
 * signature: undefined __thiscall FUN_10005c90(void * this, undefined1 param_1)
 * body: 10005c90-10005c9c
 */

void __thiscall FUN_10005c90(void *this,undefined1 param_1)

{
  *(undefined1 *)(*(int *)((int)this + 4) + 0x30) = param_1;
  return;
}



/* ==== FUN_10005ca0 @ 10005ca0 ==== 
 * signature: undefined4 __fastcall FUN_10005ca0(int param_1)
 * body: 10005ca0-10005ca6
 */

undefined4 __fastcall FUN_10005ca0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
}



/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: undefined __thiscall FUN_10005cb0(void * this, undefined4 param_1)
 * body: 10005cb0-10005cbc
 */

void __thiscall FUN_10005cb0(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = param_1;
  return;
}



/* ==== FUN_10005cc0 @ 10005cc0 ==== 
 * signature: undefined4 __fastcall FUN_10005cc0(int param_1)
 * body: 10005cc0-10005cc6
 */

undefined4 __fastcall FUN_10005cc0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
}



/* ==== FUN_10005cd0 @ 10005cd0 ==== 
 * signature: undefined __thiscall FUN_10005cd0(void * this, undefined4 param_1)
 * body: 10005cd0-10005cdc
 */

void __thiscall FUN_10005cd0(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = param_1;
  return;
}



/* ==== FUN_10005ce0 @ 10005ce0 ==== 
 * signature: int __fastcall FUN_10005ce0(int param_1)
 * body: 10005ce0-10005ce6
 */

int __fastcall FUN_10005ce0(int param_1)

{
  return *(int *)(param_1 + 4) + 4;
}



/* ==== FUN_10005cf0 @ 10005cf0 ==== 
 * signature: int __thiscall FUN_10005cf0(void * this, undefined4 * param_1)
 * body: 10005cf0-10005d09
 */

int __thiscall FUN_10005cf0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  return iVar2 + 4;
}



/* ==== FUN_10005d10 @ 10005d10 ==== 
 * signature: undefined4 __fastcall FUN_10005d10(int param_1)
 * body: 10005d10-10005d71
 */

undefined4 __fastcall FUN_10005d10(int param_1)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar1;
  undefined1 local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005d7a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  puVar1 = &local_14;
  this = FUN_10008270(local_30,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008f00(this,puVar1);
  local_8 = 0xffffffff;
  FUN_10005d72();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10005d72 @ 10005d72 ==== 
 * signature: undefined __stdcall FUN_10005d72(void)
 * body: 10005d72-10005d79
 */

void FUN_10005d72(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x2c));
  return;
}



/* ==== FUN_10005d7a @ 10005d7a ==== 
 * signature: undefined __cdecl FUN_10005d7a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005d7a-10005d83
 */

void __cdecl
FUN_10005d7a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005d90 @ 10005d90 ==== 
 * signature: undefined __thiscall FUN_10005d90(void * this, undefined4 param_1)
 * body: 10005d90-10005dea
 */

void __thiscall FUN_10005d90(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005df3;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_10008e70(param_1);
  local_8 = 0xffffffff;
  FUN_10005deb();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10005deb @ 10005deb ==== 
 * signature: undefined __stdcall FUN_10005deb(void)
 * body: 10005deb-10005df2
 */

void FUN_10005deb(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_10005df3 @ 10005df3 ==== 
 * signature: undefined __cdecl FUN_10005df3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005df3-10005dfc
 */

void __cdecl
FUN_10005df3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005e00 @ 10005e00 ==== 
 * signature: uint __fastcall FUN_10005e00(int param_1)
 * body: 10005e00-10005e61
 */

uint __fastcall FUN_10005e00(int param_1)

{
  undefined1 *this;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar2;
  undefined1 local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005e6a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  puVar2 = &local_14;
  this = FUN_10008270(local_30,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008cf0(this,puVar2);
  local_8 = 0xffffffff;
  uVar1 = FUN_10005e62();
  *unaff_FS_OFFSET = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_14);
}



/* ==== FUN_10005e62 @ 10005e62 ==== 
 * signature: undefined __stdcall FUN_10005e62(void)
 * body: 10005e62-10005e69
 */

void FUN_10005e62(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x2c));
  return;
}



/* ==== FUN_10005e6a @ 10005e6a ==== 
 * signature: undefined __cdecl FUN_10005e6a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005e6a-10005e73
 */

void __cdecl
FUN_10005e6a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005e80 @ 10005e80 ==== 
 * signature: undefined __thiscall FUN_10005e80(void * this, byte param_1)
 * body: 10005e80-10005edc
 */

void __thiscall FUN_10005e80(void *this,byte param_1)

{
  uint uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005ee5;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = (uint)param_1;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_10008c10(uVar1);
  local_8 = 0xffffffff;
  FUN_10005edd();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10005edd @ 10005edd ==== 
 * signature: undefined __stdcall FUN_10005edd(void)
 * body: 10005edd-10005ee4
 */

void FUN_10005edd(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_10005ee5 @ 10005ee5 ==== 
 * signature: undefined __cdecl FUN_10005ee5(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005ee5-10005eee
 */

void __cdecl
FUN_10005ee5(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005ef0 @ 10005ef0 ==== 
 * signature: float10 __fastcall FUN_10005ef0(int param_1)
 * body: 10005ef0-10005f57
 */

float10 __fastcall FUN_10005ef0(int param_1)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar1;
  undefined1 local_34 [28];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005f60;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  uStack_14 = 0;
  puVar1 = &local_18;
  this = FUN_10008270(local_34,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008a90(this,puVar1);
  local_8 = 0xffffffff;
  FUN_10005f58();
  *unaff_FS_OFFSET = local_10;
  return (float10)(double)CONCAT44(uStack_14,local_18);
}



/* ==== FUN_10005f58 @ 10005f58 ==== 
 * signature: undefined __stdcall FUN_10005f58(void)
 * body: 10005f58-10005f5f
 */

void FUN_10005f58(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x30));
  return;
}



/* ==== FUN_10005f60 @ 10005f60 ==== 
 * signature: undefined __cdecl FUN_10005f60(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005f60-10005f69
 */

void __cdecl
FUN_10005f60(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005f70 @ 10005f70 ==== 
 * signature: undefined __thiscall FUN_10005f70(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10005f70-10005fce
 */

void __thiscall FUN_10005f70(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005fd7;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_100089b0(param_1,param_2);
  local_8 = 0xffffffff;
  FUN_10005fcf();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10005fcf @ 10005fcf ==== 
 * signature: undefined __stdcall FUN_10005fcf(void)
 * body: 10005fcf-10005fd6
 */

void FUN_10005fcf(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_10005fd7 @ 10005fd7 ==== 
 * signature: undefined __cdecl FUN_10005fd7(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005fd7-10005fe0
 */

void __cdecl
FUN_10005fd7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005ff0 @ 10005ff0 ==== 
 * signature: undefined4 __fastcall FUN_10005ff0(int param_1)
 * body: 10005ff0-10006051
 */

undefined4 __fastcall FUN_10005ff0(int param_1)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar1;
  undefined1 local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000605a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  puVar1 = &local_14;
  this = FUN_10008270(local_30,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008cf0(this,puVar1);
  local_8 = 0xffffffff;
  FUN_10006052();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10006052 @ 10006052 ==== 
 * signature: undefined __stdcall FUN_10006052(void)
 * body: 10006052-10006059
 */

void FUN_10006052(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x2c));
  return;
}



/* ==== FUN_1000605a @ 1000605a ==== 
 * signature: undefined __cdecl FUN_1000605a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000605a-10006063
 */

void __cdecl
FUN_1000605a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined __thiscall FUN_10006070(void * this, undefined4 param_1)
 * body: 10006070-100060ca
 */

void __thiscall FUN_10006070(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100060d3;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,*(int *)((int)this + 4) + 4,0);
  local_8 = 0;
  FUN_10008c10(param_1);
  local_8 = 0xffffffff;
  FUN_100060cb();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_100060cb @ 100060cb ==== 
 * signature: undefined __stdcall FUN_100060cb(void)
 * body: 100060cb-100060d2
 */

void FUN_100060cb(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_100060d3 @ 100060d3 ==== 
 * signature: undefined __cdecl FUN_100060d3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100060d3-100060dc
 */

void __cdecl
FUN_100060d3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100060e0 @ 100060e0 ==== 
 * signature: int __fastcall FUN_100060e0(int param_1)
 * body: 100060e0-100060e6
 */

int __fastcall FUN_100060e0(int param_1)

{
  return *(int *)(param_1 + 4) + 0x10;
}



/* ==== FUN_100060f0 @ 100060f0 ==== 
 * signature: int __thiscall FUN_100060f0(void * this, undefined4 * param_1)
 * body: 100060f0-10006109
 */

int __thiscall FUN_100060f0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  return iVar2 + 0x10;
}



/* ==== FUN_10006110 @ 10006110 ==== 
 * signature: int __fastcall FUN_10006110(int param_1)
 * body: 10006110-10006116
 */

int __fastcall FUN_10006110(int param_1)

{
  return *(int *)(param_1 + 4) + 4;
}



/* ==== FUN_10006120 @ 10006120 ==== 
 * signature: int __fastcall FUN_10006120(int param_1)
 * body: 10006120-10006126
 */

int __fastcall FUN_10006120(int param_1)

{
  return *(int *)(param_1 + 4) + 4;
}



/* ==== FUN_10006130 @ 10006130 ==== 
 * signature: undefined4 * __thiscall FUN_10006130(void * this, int param_1, int param_2)
 * body: 10006130-10006193
 */

undefined4 * __thiscall FUN_10006130(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006194;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014b28;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009ce0(puVar1);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006194 @ 10006194 ==== 
 * signature: undefined __cdecl FUN_10006194(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006194-1000619d
 */

void __cdecl
FUN_10006194(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000619e @ 1000619e ==== 
 * signature: undefined __stdcall FUN_1000619e(void)
 * body: 1000619e-100061a5
 */

void FUN_1000619e(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100061a6 @ 100061a6 ==== 
 * signature: undefined FUN_100061a6(void)
 * body: 100061a6-100061a6
 */

void FUN_100061a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061a7 @ 100061a7 ==== 
 * signature: undefined FUN_100061a7(void)
 * body: 100061a7-100061a7
 */

void FUN_100061a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061a8 @ 100061a8 ==== 
 * signature: undefined FUN_100061a8(void)
 * body: 100061a8-100061a8
 */

void FUN_100061a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061a9 @ 100061a9 ==== 
 * signature: undefined FUN_100061a9(void)
 * body: 100061a9-100061a9
 */

void FUN_100061a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061aa @ 100061aa ==== 
 * signature: undefined FUN_100061aa(void)
 * body: 100061aa-100061aa
 */

void FUN_100061aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061ab @ 100061ab ==== 
 * signature: undefined FUN_100061ab(void)
 * body: 100061ab-100061ab
 */

void FUN_100061ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061ac @ 100061ac ==== 
 * signature: undefined FUN_100061ac(void)
 * body: 100061ac-100061ac
 */

void FUN_100061ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061ad @ 100061ad ==== 
 * signature: undefined FUN_100061ad(void)
 * body: 100061ad-100061ad
 */

void FUN_100061ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061ae @ 100061ae ==== 
 * signature: undefined FUN_100061ae(void)
 * body: 100061ae-100061ae
 */

void FUN_100061ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061af @ 100061af ==== 
 * signature: undefined FUN_100061af(void)
 * body: 100061af-100061af
 */

void FUN_100061af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061b0 @ 100061b0 ==== 
 * signature: int __thiscall FUN_100061b0(void * this, byte param_1)
 * body: 100061b0-100061fe
 */

int __thiscall FUN_100061b0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100061ff;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006209();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_100061ff @ 100061ff ==== 
 * signature: undefined __cdecl FUN_100061ff(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100061ff-10006208
 */

void __cdecl
FUN_100061ff(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006209 @ 10006209 ==== 
 * signature: undefined __stdcall FUN_10006209(void)
 * body: 10006209-10006210
 */

void FUN_10006209(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006220 @ 10006220 ==== 
 * signature: undefined4 * __thiscall FUN_10006220(void * this, int param_1, int param_2)
 * body: 10006220-10006283
 */

undefined4 * __thiscall FUN_10006220(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006284;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014bb8;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009d10(puVar1);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006284 @ 10006284 ==== 
 * signature: undefined __cdecl FUN_10006284(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006284-1000628d
 */

void __cdecl
FUN_10006284(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000628e @ 1000628e ==== 
 * signature: undefined __stdcall FUN_1000628e(void)
 * body: 1000628e-10006295
 */

void FUN_1000628e(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006296 @ 10006296 ==== 
 * signature: undefined FUN_10006296(void)
 * body: 10006296-10006296
 */

void FUN_10006296(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006297 @ 10006297 ==== 
 * signature: undefined FUN_10006297(void)
 * body: 10006297-10006297
 */

void FUN_10006297(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006298 @ 10006298 ==== 
 * signature: undefined FUN_10006298(void)
 * body: 10006298-10006298
 */

void FUN_10006298(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006299 @ 10006299 ==== 
 * signature: undefined FUN_10006299(void)
 * body: 10006299-10006299
 */

void FUN_10006299(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000629a @ 1000629a ==== 
 * signature: undefined FUN_1000629a(void)
 * body: 1000629a-1000629a
 */

void FUN_1000629a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000629b @ 1000629b ==== 
 * signature: undefined FUN_1000629b(void)
 * body: 1000629b-1000629b
 */

void FUN_1000629b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000629c @ 1000629c ==== 
 * signature: undefined FUN_1000629c(void)
 * body: 1000629c-1000629c
 */

void FUN_1000629c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000629d @ 1000629d ==== 
 * signature: undefined FUN_1000629d(void)
 * body: 1000629d-1000629d
 */

void FUN_1000629d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000629e @ 1000629e ==== 
 * signature: undefined FUN_1000629e(void)
 * body: 1000629e-1000629e
 */

void FUN_1000629e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000629f @ 1000629f ==== 
 * signature: undefined FUN_1000629f(void)
 * body: 1000629f-1000629f
 */

void FUN_1000629f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062a0 @ 100062a0 ==== 
 * signature: int __thiscall FUN_100062a0(void * this, byte param_1)
 * body: 100062a0-100062ee
 */

int __thiscall FUN_100062a0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100062ef;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100062f9();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_100062ef @ 100062ef ==== 
 * signature: undefined __cdecl FUN_100062ef(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100062ef-100062f8
 */

void __cdecl
FUN_100062ef(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100062f9 @ 100062f9 ==== 
 * signature: undefined __stdcall FUN_100062f9(void)
 * body: 100062f9-10006300
 */

void FUN_100062f9(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006310 @ 10006310 ==== 
 * signature: undefined4 * __thiscall FUN_10006310(void * this, int param_1, int param_2, char param_3)
 * body: 10006310-10006377
 */

undefined4 * __thiscall FUN_10006310(void *this,int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006378;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014c48;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009d40(puVar1,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006378 @ 10006378 ==== 
 * signature: undefined __cdecl FUN_10006378(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006378-10006381
 */

void __cdecl
FUN_10006378(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006382 @ 10006382 ==== 
 * signature: undefined __stdcall FUN_10006382(void)
 * body: 10006382-10006389
 */

void FUN_10006382(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000638a @ 1000638a ==== 
 * signature: undefined FUN_1000638a(void)
 * body: 1000638a-1000638a
 */

void FUN_1000638a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000638b @ 1000638b ==== 
 * signature: undefined FUN_1000638b(void)
 * body: 1000638b-1000638b
 */

void FUN_1000638b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000638c @ 1000638c ==== 
 * signature: undefined FUN_1000638c(void)
 * body: 1000638c-1000638c
 */

void FUN_1000638c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000638d @ 1000638d ==== 
 * signature: undefined FUN_1000638d(void)
 * body: 1000638d-1000638d
 */

void FUN_1000638d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000638e @ 1000638e ==== 
 * signature: undefined FUN_1000638e(void)
 * body: 1000638e-1000638e
 */

void FUN_1000638e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000638f @ 1000638f ==== 
 * signature: undefined FUN_1000638f(void)
 * body: 1000638f-1000638f
 */

void FUN_1000638f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006390 @ 10006390 ==== 
 * signature: int __thiscall FUN_10006390(void * this, byte param_1)
 * body: 10006390-100063de
 */

int __thiscall FUN_10006390(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100063df;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100063e9();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_100063df @ 100063df ==== 
 * signature: undefined __cdecl FUN_100063df(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100063df-100063e8
 */

void __cdecl
FUN_100063df(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100063e9 @ 100063e9 ==== 
 * signature: undefined __stdcall FUN_100063e9(void)
 * body: 100063e9-100063f0
 */

void FUN_100063e9(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006400 @ 10006400 ==== 
 * signature: undefined4 * __thiscall FUN_10006400(void * this, int param_1, int param_2, char param_3)
 * body: 10006400-10006467
 */

undefined4 * __thiscall FUN_10006400(void *this,int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006468;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014cd8;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009d70(puVar1,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006468 @ 10006468 ==== 
 * signature: undefined __cdecl FUN_10006468(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006468-10006471
 */

void __cdecl
FUN_10006468(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006472 @ 10006472 ==== 
 * signature: undefined __stdcall FUN_10006472(void)
 * body: 10006472-10006479
 */

void FUN_10006472(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000647a @ 1000647a ==== 
 * signature: undefined FUN_1000647a(void)
 * body: 1000647a-1000647a
 */

void FUN_1000647a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000647b @ 1000647b ==== 
 * signature: undefined FUN_1000647b(void)
 * body: 1000647b-1000647b
 */

void FUN_1000647b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000647c @ 1000647c ==== 
 * signature: undefined FUN_1000647c(void)
 * body: 1000647c-1000647c
 */

void FUN_1000647c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000647d @ 1000647d ==== 
 * signature: undefined FUN_1000647d(void)
 * body: 1000647d-1000647d
 */

void FUN_1000647d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000647e @ 1000647e ==== 
 * signature: undefined FUN_1000647e(void)
 * body: 1000647e-1000647e
 */

void FUN_1000647e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000647f @ 1000647f ==== 
 * signature: undefined FUN_1000647f(void)
 * body: 1000647f-1000647f
 */

void FUN_1000647f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006480 @ 10006480 ==== 
 * signature: int __thiscall FUN_10006480(void * this, byte param_1)
 * body: 10006480-100064ce
 */

int __thiscall FUN_10006480(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100064cf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100064d9();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_100064cf @ 100064cf ==== 
 * signature: undefined __cdecl FUN_100064cf(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100064cf-100064d8
 */

void __cdecl
FUN_100064cf(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100064d9 @ 100064d9 ==== 
 * signature: undefined __stdcall FUN_100064d9(void)
 * body: 100064d9-100064e0
 */

void FUN_100064d9(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: undefined4 * __thiscall FUN_100064f0(void * this, int param_1, int param_2, undefined4 param_3, char param_4, short param_5)
 * body: 100064f0-10006560
 */

undefined4 * __thiscall
FUN_100064f0(void *this,int param_1,int param_2,undefined4 param_3,char param_4,short param_5)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006561;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014d68;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009da0(puVar1,param_3,param_4,param_5);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006561 @ 10006561 ==== 
 * signature: undefined __cdecl FUN_10006561(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006561-1000656a
 */

void __cdecl
FUN_10006561(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000656b @ 1000656b ==== 
 * signature: undefined __stdcall FUN_1000656b(void)
 * body: 1000656b-10006572
 */

void FUN_1000656b(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006573 @ 10006573 ==== 
 * signature: undefined FUN_10006573(void)
 * body: 10006573-10006573
 */

void FUN_10006573(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006574 @ 10006574 ==== 
 * signature: undefined FUN_10006574(void)
 * body: 10006574-10006574
 */

void FUN_10006574(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006575 @ 10006575 ==== 
 * signature: undefined FUN_10006575(void)
 * body: 10006575-10006575
 */

void FUN_10006575(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006576 @ 10006576 ==== 
 * signature: undefined FUN_10006576(void)
 * body: 10006576-10006576
 */

void FUN_10006576(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006577 @ 10006577 ==== 
 * signature: undefined FUN_10006577(void)
 * body: 10006577-10006577
 */

void FUN_10006577(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006578 @ 10006578 ==== 
 * signature: undefined FUN_10006578(void)
 * body: 10006578-10006578
 */

void FUN_10006578(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006579 @ 10006579 ==== 
 * signature: undefined FUN_10006579(void)
 * body: 10006579-10006579
 */

void FUN_10006579(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000657a @ 1000657a ==== 
 * signature: undefined FUN_1000657a(void)
 * body: 1000657a-1000657a
 */

void FUN_1000657a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000657b @ 1000657b ==== 
 * signature: undefined FUN_1000657b(void)
 * body: 1000657b-1000657b
 */

void FUN_1000657b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000657c @ 1000657c ==== 
 * signature: undefined FUN_1000657c(void)
 * body: 1000657c-1000657c
 */

void FUN_1000657c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000657d @ 1000657d ==== 
 * signature: undefined FUN_1000657d(void)
 * body: 1000657d-1000657d
 */

void FUN_1000657d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000657e @ 1000657e ==== 
 * signature: undefined FUN_1000657e(void)
 * body: 1000657e-1000657e
 */

void FUN_1000657e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000657f @ 1000657f ==== 
 * signature: undefined FUN_1000657f(void)
 * body: 1000657f-1000657f
 */

void FUN_1000657f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006580 @ 10006580 ==== 
 * signature: int __thiscall FUN_10006580(void * this, byte param_1)
 * body: 10006580-100065ce
 */

int __thiscall FUN_10006580(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100065cf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100065d9();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_100065cf @ 100065cf ==== 
 * signature: undefined __cdecl FUN_100065cf(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100065cf-100065d8
 */

void __cdecl
FUN_100065cf(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100065d9 @ 100065d9 ==== 
 * signature: undefined __stdcall FUN_100065d9(void)
 * body: 100065d9-100065e0
 */

void FUN_100065d9(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined4 * __thiscall FUN_100065f0(void * this, int param_1, int param_2, undefined4 param_3, char param_4, char param_5, int param_6)
 * body: 100065f0-10006664
 */

undefined4 * __thiscall
FUN_100065f0(void *this,int param_1,int param_2,undefined4 param_3,char param_4,char param_5,
            int param_6)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006665;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_10014df8;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009f60(puVar1,param_3,param_4,param_5,param_6);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006665 @ 10006665 ==== 
 * signature: undefined __cdecl FUN_10006665(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006665-1000666e
 */

void __cdecl
FUN_10006665(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000666f @ 1000666f ==== 
 * signature: undefined __stdcall FUN_1000666f(void)
 * body: 1000666f-10006676
 */

void FUN_1000666f(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006677 @ 10006677 ==== 
 * signature: undefined FUN_10006677(void)
 * body: 10006677-10006677
 */

void FUN_10006677(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006678 @ 10006678 ==== 
 * signature: undefined FUN_10006678(void)
 * body: 10006678-10006678
 */

void FUN_10006678(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006679 @ 10006679 ==== 
 * signature: undefined FUN_10006679(void)
 * body: 10006679-10006679
 */

void FUN_10006679(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000667a @ 1000667a ==== 
 * signature: undefined FUN_1000667a(void)
 * body: 1000667a-1000667a
 */

void FUN_1000667a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000667b @ 1000667b ==== 
 * signature: undefined FUN_1000667b(void)
 * body: 1000667b-1000667b
 */

void FUN_1000667b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000667c @ 1000667c ==== 
 * signature: undefined FUN_1000667c(void)
 * body: 1000667c-1000667c
 */

void FUN_1000667c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000667d @ 1000667d ==== 
 * signature: undefined FUN_1000667d(void)
 * body: 1000667d-1000667d
 */

void FUN_1000667d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000667e @ 1000667e ==== 
 * signature: undefined FUN_1000667e(void)
 * body: 1000667e-1000667e
 */

void FUN_1000667e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000667f @ 1000667f ==== 
 * signature: undefined FUN_1000667f(void)
 * body: 1000667f-1000667f
 */

void FUN_1000667f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006680 @ 10006680 ==== 
 * signature: undefined4 * __thiscall FUN_10006680(void * this, byte param_1)
 * body: 10006680-1000669d
 */

undefined4 * __thiscall FUN_10006680(void *this,byte param_1)

{
  FUN_100066a0(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_100066a0 @ 100066a0 ==== 
 * signature: undefined __fastcall FUN_100066a0(undefined4 * param_1)
 * body: 100066a0-100066f3
 */

void __fastcall FUN_100066a0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100066f4;
  *param_1 = &PTR_FUN_10014df8;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_1[3] != 0) {
    FUN_100059f0(param_1[3]);
  }
  local_8 = 0xffffffff;
  FUN_100066fe();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_100066f4 @ 100066f4 ==== 
 * signature: undefined __cdecl FUN_100066f4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100066f4-100066fd
 */

void __cdecl
FUN_100066f4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100066fe @ 100066fe ==== 
 * signature: undefined __stdcall FUN_100066fe(void)
 * body: 100066fe-10006705
 */

void FUN_100066fe(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006710 @ 10006710 ==== 
 * signature: int __fastcall FUN_10006710(int * param_1)
 * body: 10006710-100067c5
 */

int __fastcall FUN_10006710(int *param_1)

{
  size_t _Count;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar6;
  undefined1 local_34 [28];
  int local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100067c6;
  *unaff_FS_OFFSET = &local_10;
  uVar6 = 0;
  uVar2 = (**(code **)(*param_1 + 0x58))();
  FUN_10008270(local_34,uVar2,uVar6);
  local_8 = 0;
  local_14 = (char *)0x0;
  FUN_100087f0(local_34,&local_14);
  uVar4 = 0xffffffff;
  pcVar5 = local_14;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar4 - 1;
  if (param_1[3] != 0) {
    FUN_100059f0(param_1[3]);
  }
  iVar3 = FUN_10005790(~uVar4);
  param_1[3] = iVar3;
  _strncpy((char *)param_1[3],local_14,_Count);
  local_8 = 0xffffffff;
  *(undefined1 *)(param_1[3] + _Count) = 0;
  local_18 = param_1[3];
  FUN_100067d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ==== FUN_100067c6 @ 100067c6 ==== 
 * signature: undefined __cdecl FUN_100067c6(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100067c6-100067cf
 */

void __cdecl
FUN_100067c6(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100067d0 @ 100067d0 ==== 
 * signature: undefined __stdcall FUN_100067d0(void)
 * body: 100067d0-100067d7
 */

void FUN_100067d0(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x30));
  return;
}



/* ==== FUN_100067e0 @ 100067e0 ==== 
 * signature: undefined __thiscall FUN_100067e0(void * this, undefined4 param_1)
 * body: 100067e0-10006839
 */

void __thiscall FUN_100067e0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar2;
  int iVar3;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006842;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = 0;
  uVar2 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x58))();
  this_00 = FUN_10008270(local_2c,uVar1,uVar2);
  local_8 = 0;
  FUN_100085a0(this_00,param_1,iVar3);
  local_8 = 0xffffffff;
  FUN_1000683a();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000683a @ 1000683a ==== 
 * signature: undefined __stdcall FUN_1000683a(void)
 * body: 1000683a-10006841
 */

void FUN_1000683a(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_10006842 @ 10006842 ==== 
 * signature: undefined __cdecl FUN_10006842(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006842-1000684b
 */

void __cdecl
FUN_10006842(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006850 @ 10006850 ==== 
 * signature: undefined4 * __thiscall FUN_10006850(void * this, int param_1, int param_2, char param_3)
 * body: 10006850-100068b7
 */

undefined4 * __thiscall FUN_10006850(void *this,int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100068b8;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014e88;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_1000a120(puVar1,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_100068b8 @ 100068b8 ==== 
 * signature: undefined __cdecl FUN_100068b8(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100068b8-100068c1
 */

void __cdecl
FUN_100068b8(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100068c2 @ 100068c2 ==== 
 * signature: undefined __stdcall FUN_100068c2(void)
 * body: 100068c2-100068c9
 */

void FUN_100068c2(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100068ca @ 100068ca ==== 
 * signature: undefined FUN_100068ca(void)
 * body: 100068ca-100068ca
 */

void FUN_100068ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100068cb @ 100068cb ==== 
 * signature: undefined FUN_100068cb(void)
 * body: 100068cb-100068cb
 */

void FUN_100068cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100068cc @ 100068cc ==== 
 * signature: undefined FUN_100068cc(void)
 * body: 100068cc-100068cc
 */

void FUN_100068cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100068cd @ 100068cd ==== 
 * signature: undefined FUN_100068cd(void)
 * body: 100068cd-100068cd
 */

void FUN_100068cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100068ce @ 100068ce ==== 
 * signature: undefined FUN_100068ce(void)
 * body: 100068ce-100068ce
 */

void FUN_100068ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100068cf @ 100068cf ==== 
 * signature: undefined FUN_100068cf(void)
 * body: 100068cf-100068cf
 */

void FUN_100068cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100068d0 @ 100068d0 ==== 
 * signature: int __thiscall FUN_100068d0(void * this, byte param_1)
 * body: 100068d0-1000691e
 */

int __thiscall FUN_100068d0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000691f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006929();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_1000691f @ 1000691f ==== 
 * signature: undefined __cdecl FUN_1000691f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000691f-10006928
 */

void __cdecl
FUN_1000691f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006929 @ 10006929 ==== 
 * signature: undefined __stdcall FUN_10006929(void)
 * body: 10006929-10006930
 */

void FUN_10006929(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006940 @ 10006940 ==== 
 * signature: undefined4 * __thiscall FUN_10006940(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6, char param_7, int param_8, int param_9, uint param_10)
 * body: 10006940-100069c3
 */

undefined4 * __thiscall
FUN_10006940(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6,char param_7,int param_8,int param_9,uint param_10)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100069c4;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014f18;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_1000a180(puVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_100069c4 @ 100069c4 ==== 
 * signature: undefined __cdecl FUN_100069c4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100069c4-100069cd
 */

void __cdecl
FUN_100069c4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100069ce @ 100069ce ==== 
 * signature: undefined __stdcall FUN_100069ce(void)
 * body: 100069ce-100069d5
 */

void FUN_100069ce(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100069d6 @ 100069d6 ==== 
 * signature: undefined FUN_100069d6(void)
 * body: 100069d6-100069d6
 */

void FUN_100069d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069d7 @ 100069d7 ==== 
 * signature: undefined FUN_100069d7(void)
 * body: 100069d7-100069d7
 */

void FUN_100069d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069d8 @ 100069d8 ==== 
 * signature: undefined FUN_100069d8(void)
 * body: 100069d8-100069d8
 */

void FUN_100069d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069d9 @ 100069d9 ==== 
 * signature: undefined FUN_100069d9(void)
 * body: 100069d9-100069d9
 */

void FUN_100069d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069da @ 100069da ==== 
 * signature: undefined FUN_100069da(void)
 * body: 100069da-100069da
 */

void FUN_100069da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069db @ 100069db ==== 
 * signature: undefined FUN_100069db(void)
 * body: 100069db-100069db
 */

void FUN_100069db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069dc @ 100069dc ==== 
 * signature: undefined FUN_100069dc(void)
 * body: 100069dc-100069dc
 */

void FUN_100069dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069dd @ 100069dd ==== 
 * signature: undefined FUN_100069dd(void)
 * body: 100069dd-100069dd
 */

void FUN_100069dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069de @ 100069de ==== 
 * signature: undefined FUN_100069de(void)
 * body: 100069de-100069de
 */

void FUN_100069de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069df @ 100069df ==== 
 * signature: undefined FUN_100069df(void)
 * body: 100069df-100069df
 */

void FUN_100069df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100069e0 @ 100069e0 ==== 
 * signature: int __thiscall FUN_100069e0(void * this, byte param_1)
 * body: 100069e0-10006a2e
 */

int __thiscall FUN_100069e0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006a2f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006a39();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_10006a2f @ 10006a2f ==== 
 * signature: undefined __cdecl FUN_10006a2f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006a2f-10006a38
 */

void __cdecl
FUN_10006a2f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006a39 @ 10006a39 ==== 
 * signature: undefined __stdcall FUN_10006a39(void)
 * body: 10006a39-10006a40
 */

void FUN_10006a39(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006a50 @ 10006a50 ==== 
 * signature: undefined4 * __thiscall FUN_10006a50(void * this, int param_1, int param_2, char param_3)
 * body: 10006a50-10006ab7
 */

undefined4 * __thiscall FUN_10006a50(void *this,int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006ab8;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014fa8;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_1000a590(puVar1,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10006ab8 @ 10006ab8 ==== 
 * signature: undefined __cdecl FUN_10006ab8(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006ab8-10006ac1
 */

void __cdecl
FUN_10006ab8(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006ac2 @ 10006ac2 ==== 
 * signature: undefined __stdcall FUN_10006ac2(void)
 * body: 10006ac2-10006ac9
 */

void FUN_10006ac2(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006aca @ 10006aca ==== 
 * signature: undefined FUN_10006aca(void)
 * body: 10006aca-10006aca
 */

void FUN_10006aca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006acb @ 10006acb ==== 
 * signature: undefined FUN_10006acb(void)
 * body: 10006acb-10006acb
 */

void FUN_10006acb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006acc @ 10006acc ==== 
 * signature: undefined FUN_10006acc(void)
 * body: 10006acc-10006acc
 */

void FUN_10006acc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006acd @ 10006acd ==== 
 * signature: undefined FUN_10006acd(void)
 * body: 10006acd-10006acd
 */

void FUN_10006acd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ace @ 10006ace ==== 
 * signature: undefined FUN_10006ace(void)
 * body: 10006ace-10006ace
 */

void FUN_10006ace(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006acf @ 10006acf ==== 
 * signature: undefined FUN_10006acf(void)
 * body: 10006acf-10006acf
 */

void FUN_10006acf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ad0 @ 10006ad0 ==== 
 * signature: int __thiscall FUN_10006ad0(void * this, byte param_1)
 * body: 10006ad0-10006b1e
 */

int __thiscall FUN_10006ad0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006b1f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006b29();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}



/* ==== FUN_10006b1f @ 10006b1f ==== 
 * signature: undefined __cdecl FUN_10006b1f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006b1f-10006b28
 */

void __cdecl
FUN_10006b1f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006b29 @ 10006b29 ==== 
 * signature: undefined __stdcall FUN_10006b29(void)
 * body: 10006b29-10006b30
 */

void FUN_10006b29(void)

{
  int unaff_EBP;
  
  FUN_10005b10(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006b40 @ 10006b40 ==== 
 * signature: undefined __thiscall FUN_10006b40(void * this, undefined4 * param_1, int param_2)
 * body: 10006b40-10006b56
 */

void __thiscall FUN_10006b40(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)this)();
  FUN_1000a640(iVar1,param_1,param_2);
  return;
}



/* ==== FUN_10006b60 @ 10006b60 ==== 
 * signature: undefined4 * __thiscall FUN_10006b60(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10006b60-10006d42
 */

undefined4 * __thiscall FUN_10006b60(void *this,undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  int local_20;
  undefined **local_1c;
  int *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006d4b;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = param_2;
  local_14 = this;
  iVar1 = FUN_100056e0();
  local_14[1] = iVar1;
  if (iVar1 == 0) {
    FUN_100049c0(local_1ac,(char *)0x0,s____source_PropHelp_cpp_10018224,0x32,0x80040001);
    __CxxThrowException_8(local_1ac,&DAT_10016dc0);
  }
  local_18 = (int *)0x0;
  local_1c = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_18);
  if (local_18 == (int *)0x0) {
    FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1ac,&DAT_10016128);
  }
  local_8 = 0;
  local_24 = (**(code **)(*local_18 + 0x28))(local_18,*local_14,&local_20);
  local_8 = 0xffffffff;
  FUN_10006d55();
  if (local_24 != 0) {
    FUN_10005170(local_1ac,(char *)0x0,s____source_PropHelp_cpp_10018224,0x39,local_24);
    __CxxThrowException_8(local_1ac,&DAT_10016d60);
  }
  if (local_20 == 0) {
    local_18 = (int *)0x0;
    local_1c = &PTR_FUN_10015038;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014240,&local_18);
    if (local_18 == (int *)0x0) {
      FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
    local_8 = 1;
    local_24 = (**(code **)(*local_18 + 0x20))(local_18,*local_14);
    local_8 = 0xffffffff;
    FUN_10006d43();
    if (local_24 != 0) {
      FUN_10004640(local_1ac,(char *)0x0,s____source_PropHelp_cpp_10018224,0x40,local_24);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10006d43 @ 10006d43 ==== 
 * signature: undefined __stdcall FUN_10006d43(void)
 * body: 10006d43-10006d4a
 */

void FUN_10006d43(void)

{
  int unaff_EBP;
  
  FUN_10006d60((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10006d4b @ 10006d4b ==== 
 * signature: undefined __cdecl FUN_10006d4b(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10006d4b-10006d54
 */

void __cdecl
FUN_10006d4b(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006d55 @ 10006d55 ==== 
 * signature: undefined __stdcall FUN_10006d55(void)
 * body: 10006d55-10006d5c
 */

void FUN_10006d55(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10006d60 @ 10006d60 ==== 
 * signature: undefined __fastcall FUN_10006d60(undefined4 * param_1)
 * body: 10006d60-10006d73
 */

void __fastcall FUN_10006d60(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10015038;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10006d80 @ 10006d80 ==== 
 * signature: undefined __stdcall FUN_10006d80(void)
 * body: 10006d80-10006db6
 */

void FUN_10006d80(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006db7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006dc1();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10006db7 @ 10006db7 ==== 
 * signature: undefined FUN_10006db7(void)
 * body: 10006db7-10006dc0
 */

void FUN_10006db7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006dc1 @ 10006dc1 ==== 
 * signature: undefined __stdcall FUN_10006dc1(void)
 * body: 10006dc1-10006dc8
 */

void FUN_10006dc1(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10006dc9 @ 10006dc9 ==== 
 * signature: undefined FUN_10006dc9(void)
 * body: 10006dc9-10006dc9
 */

void FUN_10006dc9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dca @ 10006dca ==== 
 * signature: undefined FUN_10006dca(void)
 * body: 10006dca-10006dca
 */

void FUN_10006dca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dcb @ 10006dcb ==== 
 * signature: undefined FUN_10006dcb(void)
 * body: 10006dcb-10006dcb
 */

void FUN_10006dcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dcc @ 10006dcc ==== 
 * signature: undefined FUN_10006dcc(void)
 * body: 10006dcc-10006dcc
 */

void FUN_10006dcc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dcd @ 10006dcd ==== 
 * signature: undefined FUN_10006dcd(void)
 * body: 10006dcd-10006dcd
 */

void FUN_10006dcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dce @ 10006dce ==== 
 * signature: undefined FUN_10006dce(void)
 * body: 10006dce-10006dce
 */

void FUN_10006dce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dcf @ 10006dcf ==== 
 * signature: undefined FUN_10006dcf(void)
 * body: 10006dcf-10006dcf
 */

void FUN_10006dcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006dd0 @ 10006dd0 ==== 
 * signature: undefined FUN_10006dd0(void)
 * body: 10006dd0-10006e06
 */

void FUN_10006dd0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006e07;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_8 = 0xffffffff;
  FUN_10006e11();
  *unaff_FS_OFFSET = uStack_10;
  return;
}



/* ==== FUN_10006e07 @ 10006e07 ==== 
 * signature: undefined FUN_10006e07(void)
 * body: 10006e07-10006e10
 */

void FUN_10006e07(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006e11 @ 10006e11 ==== 
 * signature: undefined __stdcall FUN_10006e11(void)
 * body: 10006e11-10006e11
 */

void FUN_10006e11(void)

{
  FUN_10004950();
  return;
}



/* ==== thunk_FUN_10004950 @ 10006e14 ==== 
 * signature: undefined __stdcall thunk_FUN_10004950(void)
 * body: 10006e14-10006e18
 * thunk to: FUN_10004950
 */

void thunk_FUN_10004950(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10006e19 @ 10006e19 ==== 
 * signature: undefined FUN_10006e19(void)
 * body: 10006e19-10006e19
 */

void FUN_10006e19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e1a @ 10006e1a ==== 
 * signature: undefined FUN_10006e1a(void)
 * body: 10006e1a-10006e1a
 */

void FUN_10006e1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e1b @ 10006e1b ==== 
 * signature: undefined FUN_10006e1b(void)
 * body: 10006e1b-10006e1b
 */

void FUN_10006e1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e1c @ 10006e1c ==== 
 * signature: undefined FUN_10006e1c(void)
 * body: 10006e1c-10006e1c
 */

void FUN_10006e1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e1d @ 10006e1d ==== 
 * signature: undefined FUN_10006e1d(void)
 * body: 10006e1d-10006e1d
 */

void FUN_10006e1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e1e @ 10006e1e ==== 
 * signature: undefined FUN_10006e1e(void)
 * body: 10006e1e-10006e1e
 */

void FUN_10006e1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e1f @ 10006e1f ==== 
 * signature: undefined FUN_10006e1f(void)
 * body: 10006e1f-10006e1f
 */

void FUN_10006e1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006e20 @ 10006e20 ==== 
 * signature: undefined FUN_10006e20(void)
 * body: 10006e20-10006ec7
 */

undefined4 * __thiscall FUN_10006e20(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_10014030;
  *param_1 = &PTR_FUN_10014908;
  *param_1 = &PTR_FUN_10014938;
  return param_1;
}



/* ==== FUN_10006ec8 @ 10006ec8 ==== 
 * signature: undefined FUN_10006ec8(void)
 * body: 10006ec8-10006ecf
 */

void FUN_10006ec8(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006ed0 @ 10006ed0 ==== 
 * signature: undefined FUN_10006ed0(void)
 * body: 10006ed0-10006ed9
 */

void FUN_10006ed0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006eda @ 10006eda ==== 
 * signature: undefined FUN_10006eda(void)
 * body: 10006eda-10006ee1
 */

void FUN_10006eda(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10006ee2 @ 10006ee2 ==== 
 * signature: undefined FUN_10006ee2(void)
 * body: 10006ee2-10006ee2
 */

void FUN_10006ee2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee3 @ 10006ee3 ==== 
 * signature: undefined FUN_10006ee3(void)
 * body: 10006ee3-10006ee3
 */

void FUN_10006ee3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee4 @ 10006ee4 ==== 
 * signature: undefined FUN_10006ee4(void)
 * body: 10006ee4-10006ee4
 */

void FUN_10006ee4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee5 @ 10006ee5 ==== 
 * signature: undefined FUN_10006ee5(void)
 * body: 10006ee5-10006ee5
 */

void FUN_10006ee5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee6 @ 10006ee6 ==== 
 * signature: undefined FUN_10006ee6(void)
 * body: 10006ee6-10006ee6
 */

void FUN_10006ee6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee7 @ 10006ee7 ==== 
 * signature: undefined FUN_10006ee7(void)
 * body: 10006ee7-10006ee7
 */

void FUN_10006ee7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee8 @ 10006ee8 ==== 
 * signature: undefined FUN_10006ee8(void)
 * body: 10006ee8-10006ee8
 */

void FUN_10006ee8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ee9 @ 10006ee9 ==== 
 * signature: undefined FUN_10006ee9(void)
 * body: 10006ee9-10006ee9
 */

void FUN_10006ee9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eea @ 10006eea ==== 
 * signature: undefined FUN_10006eea(void)
 * body: 10006eea-10006eea
 */

void FUN_10006eea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eeb @ 10006eeb ==== 
 * signature: undefined FUN_10006eeb(void)
 * body: 10006eeb-10006eeb
 */

void FUN_10006eeb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eec @ 10006eec ==== 
 * signature: undefined FUN_10006eec(void)
 * body: 10006eec-10006eec
 */

void FUN_10006eec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eed @ 10006eed ==== 
 * signature: undefined FUN_10006eed(void)
 * body: 10006eed-10006eed
 */

void FUN_10006eed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eee @ 10006eee ==== 
 * signature: undefined FUN_10006eee(void)
 * body: 10006eee-10006eee
 */

void FUN_10006eee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006eef @ 10006eef ==== 
 * signature: undefined FUN_10006eef(void)
 * body: 10006eef-10006eef
 */

void FUN_10006eef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006ef0 @ 10006ef0 ==== 
 * signature: undefined FUN_10006ef0(void)
 * body: 10006ef0-10006f89
 */

undefined4 * __thiscall FUN_10006ef0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *param_1 = &PTR_FUN_10014030;
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_10014908;
  return param_1;
}



/* ==== FUN_10006f8a @ 10006f8a ==== 
 * signature: undefined FUN_10006f8a(void)
 * body: 10006f8a-10006f93
 */

void FUN_10006f8a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006f94 @ 10006f94 ==== 
 * signature: undefined FUN_10006f94(void)
 * body: 10006f94-10006f9b
 */

void FUN_10006f94(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10006f9c @ 10006f9c ==== 
 * signature: undefined FUN_10006f9c(void)
 * body: 10006f9c-10006f9c
 */

void FUN_10006f9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9d @ 10006f9d ==== 
 * signature: undefined FUN_10006f9d(void)
 * body: 10006f9d-10006f9d
 */

void FUN_10006f9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9e @ 10006f9e ==== 
 * signature: undefined FUN_10006f9e(void)
 * body: 10006f9e-10006f9e
 */

void FUN_10006f9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006f9f @ 10006f9f ==== 
 * signature: undefined FUN_10006f9f(void)
 * body: 10006f9f-10006f9f
 */

void FUN_10006f9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: undefined FUN_10006fa0(void)
 * body: 10006fa0-10007047
 */

undefined4 * __thiscall FUN_10006fa0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_10014030;
  *param_1 = &PTR_FUN_10014908;
  *param_1 = &PTR_FUN_100149f8;
  return param_1;
}



/* ==== FUN_10007048 @ 10007048 ==== 
 * signature: undefined FUN_10007048(void)
 * body: 10007048-1000704f
 */

void FUN_10007048(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10007050 @ 10007050 ==== 
 * signature: undefined FUN_10007050(void)
 * body: 10007050-10007059
 */

void FUN_10007050(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000705a @ 1000705a ==== 
 * signature: undefined FUN_1000705a(void)
 * body: 1000705a-10007061
 */

void FUN_1000705a(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10007062 @ 10007062 ==== 
 * signature: undefined FUN_10007062(void)
 * body: 10007062-10007062
 */

void FUN_10007062(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007063 @ 10007063 ==== 
 * signature: undefined FUN_10007063(void)
 * body: 10007063-10007063
 */

void FUN_10007063(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007064 @ 10007064 ==== 
 * signature: undefined FUN_10007064(void)
 * body: 10007064-10007064
 */

void FUN_10007064(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007065 @ 10007065 ==== 
 * signature: undefined FUN_10007065(void)
 * body: 10007065-10007065
 */

void FUN_10007065(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007066 @ 10007066 ==== 
 * signature: undefined FUN_10007066(void)
 * body: 10007066-10007066
 */

void FUN_10007066(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007067 @ 10007067 ==== 
 * signature: undefined FUN_10007067(void)
 * body: 10007067-10007067
 */

void FUN_10007067(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007068 @ 10007068 ==== 
 * signature: undefined FUN_10007068(void)
 * body: 10007068-10007068
 */

void FUN_10007068(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007069 @ 10007069 ==== 
 * signature: undefined FUN_10007069(void)
 * body: 10007069-10007069
 */

void FUN_10007069(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000706a @ 1000706a ==== 
 * signature: undefined FUN_1000706a(void)
 * body: 1000706a-1000706a
 */

void FUN_1000706a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000706b @ 1000706b ==== 
 * signature: undefined FUN_1000706b(void)
 * body: 1000706b-1000706b
 */

void FUN_1000706b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000706c @ 1000706c ==== 
 * signature: undefined FUN_1000706c(void)
 * body: 1000706c-1000706c
 */

void FUN_1000706c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000706d @ 1000706d ==== 
 * signature: undefined FUN_1000706d(void)
 * body: 1000706d-1000706d
 */

void FUN_1000706d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000706e @ 1000706e ==== 
 * signature: undefined FUN_1000706e(void)
 * body: 1000706e-1000706e
 */

void FUN_1000706e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000706f @ 1000706f ==== 
 * signature: undefined FUN_1000706f(void)
 * body: 1000706f-1000706f
 */

void FUN_1000706f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007070 @ 10007070 ==== 
 * signature: undefined4 * __thiscall FUN_10007070(void * this, byte param_1)
 * body: 10007070-1000709b
 */

undefined4 * __thiscall FUN_10007070(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10015038;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_100070a0 @ 100070a0 ==== 
 * signature: undefined __fastcall FUN_100070a0(undefined4 * param_1)
 * body: 100070a0-1000714b
 */

void __fastcall FUN_100070a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000714c;
  *unaff_FS_OFFSET = &local_10;
  param_1[1] = 0;
  if (*(char *)(param_1 + 2) != '\0') {
    local_18 = &PTR_FUN_10014028;
    local_14 = (int *)0x0;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_10016128);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x30))(local_14,*param_1);
    local_8 = 0xffffffff;
    FUN_10007156();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000714c @ 1000714c ==== 
 * signature: undefined __cdecl FUN_1000714c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000714c-10007155
 */

void __cdecl
FUN_1000714c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10007156 @ 10007156 ==== 
 * signature: undefined __stdcall FUN_10007156(void)
 * body: 10007156-1000715d
 */

void FUN_10007156(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007160 @ 10007160 ==== 
 * signature: int __thiscall FUN_10007160(void * this, int param_1, int param_2)
 * body: 10007160-100071f2
 */

int __thiscall FUN_10007160(void *this,int param_1,int param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100071f3;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  FUN_10008270(local_38,&local_1c,1);
  local_8 = 0;
  local_14 = FUN_10009af0(*(void **)((int)this + 4),param_2,&local_1c);
  if (local_14 == 0) {
    local_14 = FUN_10007300(this,param_1,&local_1c);
    local_8 = 0xffffffff;
    FUN_100071fd();
  }
  else {
    local_8 = 0xffffffff;
    FUN_100071fd();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_100071f3 @ 100071f3 ==== 
 * signature: undefined __cdecl FUN_100071f3(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100071f3-100071fc
 */

void __cdecl
FUN_100071f3(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100071fd @ 100071fd ==== 
 * signature: undefined __stdcall FUN_100071fd(void)
 * body: 100071fd-10007204
 */

void FUN_100071fd(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_10007210 @ 10007210 ==== 
 * signature: int __thiscall FUN_10007210(void * this, int param_1, undefined4 param_2)
 * body: 10007210-100072ed
 */

int __thiscall FUN_10007210(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100072ee;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  local_1c = 0;
  local_24 = FUN_10009af0(*(void **)((int)this + 4),param_1,&local_20);
  if (local_24 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10015038;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
    local_8 = 0;
    local_24 = (**(code **)(*local_14 + 0x28))(local_14,*(undefined4 *)this,&local_20,param_2);
    local_8 = 0xffffffff;
    FUN_100072f8();
  }
  *unaff_FS_OFFSET = local_10;
  return local_24;
}



/* ==== FUN_100072ee @ 100072ee ==== 
 * signature: undefined __cdecl FUN_100072ee(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100072ee-100072f7
 */

void __cdecl
FUN_100072ee(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100072f8 @ 100072f8 ==== 
 * signature: undefined __stdcall FUN_100072f8(void)
 * body: 100072f8-100072ff
 */

void FUN_100072f8(void)

{
  int unaff_EBP;
  
  FUN_10006d60((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007300 @ 10007300 ==== 
 * signature: int __thiscall FUN_10007300(void * this, int param_1, undefined4 param_2)
 * body: 10007300-100073dd
 */

int __thiscall FUN_10007300(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100073de;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  local_1c = 0;
  local_24 = FUN_10009af0(*(void **)((int)this + 4),param_1,&local_20);
  if (local_24 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10015038;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
    local_8 = 0;
    local_24 = (**(code **)(*local_14 + 0x24))(local_14,*(undefined4 *)this,&local_20,param_2);
    local_8 = 0xffffffff;
    FUN_100073e8();
  }
  *unaff_FS_OFFSET = local_10;
  return local_24;
}



/* ==== FUN_100073de @ 100073de ==== 
 * signature: undefined __cdecl FUN_100073de(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100073de-100073e7
 */

void __cdecl
FUN_100073de(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100073e8 @ 100073e8 ==== 
 * signature: undefined __stdcall FUN_100073e8(void)
 * body: 100073e8-100073ef
 */

void FUN_100073e8(void)

{
  int unaff_EBP;
  
  FUN_10006d60((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100073f0 @ 100073f0 ==== 
 * signature: undefined __thiscall FUN_100073f0(void * this, int param_1)
 * body: 100073f0-100073fe
 */

void __thiscall FUN_100073f0(void *this,int param_1)

{
  FUN_10007160(this,0,param_1);
  return;
}



/* ==== FUN_10007400 @ 10007400 ==== 
 * signature: undefined __thiscall FUN_10007400(void * this, int param_1)
 * body: 10007400-1000740e
 */

void __thiscall FUN_10007400(void *this,int param_1)

{
  FUN_10007160(this,2,param_1);
  return;
}



/* ==== FUN_10007410 @ 10007410 ==== 
 * signature: undefined __thiscall FUN_10007410(void * this, int param_1)
 * body: 10007410-1000741e
 */

void __thiscall FUN_10007410(void *this,int param_1)

{
  FUN_10007160(this,5,param_1);
  return;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: undefined __thiscall FUN_10007420(void * this, undefined4 param_1)
 * body: 10007420-1000742e
 */

void __thiscall FUN_10007420(void *this,undefined4 param_1)

{
  FUN_10007210(this,4,param_1);
  return;
}



/* ==== FUN_10007430 @ 10007430 ==== 
 * signature: undefined __thiscall FUN_10007430(void * this, undefined4 param_1)
 * body: 10007430-1000743e
 */

void __thiscall FUN_10007430(void *this,undefined4 param_1)

{
  FUN_10007300(this,4,param_1);
  return;
}



/* ==== FUN_10007440 @ 10007440 ==== 
 * signature: undefined __thiscall FUN_10007440(void * this, undefined4 param_1)
 * body: 10007440-1000744e
 */

void __thiscall FUN_10007440(void *this,undefined4 param_1)

{
  FUN_10007300(this,3,param_1);
  return;
}



/* ==== FUN_10007450 @ 10007450 ==== 
 * signature: undefined __thiscall FUN_10007450(void * this, undefined4 param_1)
 * body: 10007450-10007461
 */

void __thiscall FUN_10007450(void *this,undefined4 param_1)

{
  FUN_10007300(this,0xa1,param_1);
  return;
}



/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined __thiscall FUN_10007470(void * this, undefined4 param_1)
 * body: 10007470-1000747e
 */

void __thiscall FUN_10007470(void *this,undefined4 param_1)

{
  FUN_10007300(this,6,param_1);
  return;
}



/* ==== FUN_10007480 @ 10007480 ==== 
 * signature: void * __thiscall FUN_10007480(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10007480-100074c9
 */

void * __thiscall FUN_10007480(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100074ca;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_100074ca @ 100074ca ==== 
 * signature: undefined __cdecl FUN_100074ca(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100074ca-100074d3
 */

void __cdecl
FUN_100074ca(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100074d4 @ 100074d4 ==== 
 * signature: undefined __stdcall FUN_100074d4(void)
 * body: 100074d4-100074db
 */

void FUN_100074d4(void)

{
  int unaff_EBP;
  
  FUN_10008350(*(char **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_100074dc @ 100074dc ==== 
 * signature: undefined FUN_100074dc(void)
 * body: 100074dc-100074dc
 */

void FUN_100074dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074dd @ 100074dd ==== 
 * signature: undefined FUN_100074dd(void)
 * body: 100074dd-100074dd
 */

void FUN_100074dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074de @ 100074de ==== 
 * signature: undefined FUN_100074de(void)
 * body: 100074de-100074de
 */

void FUN_100074de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074df @ 100074df ==== 
 * signature: undefined FUN_100074df(void)
 * body: 100074df-100074df
 */

void FUN_100074df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100074e0 @ 100074e0 ==== 
 * signature: int __thiscall FUN_100074e0(void * this, undefined4 param_1)
 * body: 100074e0-100076cf
 */

int __thiscall FUN_100074e0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_678 [396];
  undefined1 local_4ec [396];
  undefined1 local_360 [396];
  undefined1 local_1d4 [396];
  undefined4 local_48;
  undefined4 local_44;
  undefined **local_40;
  int *local_3c;
  undefined **local_38;
  int *local_34 [7];
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007713;
  *unaff_FS_OFFSET = &local_10;
  local_34[0] = (int *)0x0;
  local_38 = &PTR_FUN_10014028;
  local_14 = &stack0xfffff97c;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,local_34);
  if (local_34[0] == (int *)0x0) {
    FUN_10004640(local_678,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_678,&DAT_10016128);
  }
  local_8 = 0;
  local_40 = &PTR_FUN_10015038;
  local_3c = (int *)0x0;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_3c);
  if (local_3c == (int *)0x0) {
    FUN_10004640(local_4ec,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_4ec,&DAT_10016128);
  }
  local_8._0_1_ = 1;
  local_48 = 0;
  local_44 = 0;
  if ((*(int *)((int)this + 4) == 0) &&
     ((local_18 = (**(code **)(*local_3c + 0xc))(local_3c,*(undefined4 *)((int)this + 8)),
      local_18 != 0 ||
      (local_18 = (**(code **)(*local_34[0] + 0x28))
                            (local_34[0],*(undefined4 *)((int)this + 8),(int *)((int)this + 4)),
      local_18 != 0)))) {
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000770b();
    local_8 = 0xffffffff;
    FUN_1000771d();
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_18 = (**(code **)(*local_34[0] + 100))(local_34[0],param_1,&local_48);
    if (local_18 != 0) {
      FUN_10004640(local_360,(char *)0x0,s____source_MMList_cpp_100182ac,0x41,local_18);
      __CxxThrowException_8(local_360,&DAT_10016128);
    }
    local_18 = (**(code **)(*local_3c + 0x10))(local_3c,*(undefined4 *)((int)this + 8),&local_48);
    if (local_18 != 0) {
      FUN_10004640(local_1d4,(char *)0x0,s____source_MMList_cpp_100182ac,0x45,local_18);
      __CxxThrowException_8(local_1d4,&DAT_10016128);
    }
    local_8 = 1;
    (**(code **)(*local_34[0] + 0x30))(local_34[0],&local_48);
    local_8 = local_8 & 0xffffff00;
    FUN_1000770b();
    local_8 = 0xffffffff;
    FUN_1000771d();
    local_18 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ==== FUN_100076d0 @ 100076d0 ==== 
 * signature: undefined1 * __stdcall FUN_100076d0(void)
 * body: 100076d0-100076ed
 */

undefined1 * FUN_100076d0(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + -0x30) + 0x30))
            (*(int **)(unaff_EBP + -0x30),unaff_EBP + -0x44);
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 4))();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
  return FUN_100076ee;
}



/* ==== FUN_100076ee @ 100076ee ==== 
 * signature: undefined FUN_100076ee(void)
 * body: 100076ee-1000770a
 */

undefined4 FUN_100076ee(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_1000770b();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000771d();
  uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_1000770b @ 1000770b ==== 
 * signature: undefined __stdcall FUN_1000770b(void)
 * body: 1000770b-10007712
 */

void FUN_1000770b(void)

{
  int unaff_EBP;
  
  FUN_10006d60((undefined4 *)(unaff_EBP + -0x3c));
  return;
}



/* ==== FUN_10007713 @ 10007713 ==== 
 * signature: undefined __cdecl FUN_10007713(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10007713-1000771c
 */

void __cdecl
FUN_10007713(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000771d @ 1000771d ==== 
 * signature: undefined __stdcall FUN_1000771d(void)
 * body: 1000771d-10007724
 */

void FUN_1000771d(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: undefined __stdcall FUN_10007730(void)
 * body: 10007730-10007766
 */

void FUN_10007730(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007767;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007771();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10007767 @ 10007767 ==== 
 * signature: undefined FUN_10007767(void)
 * body: 10007767-10007770
 */

void FUN_10007767(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10007771 @ 10007771 ==== 
 * signature: undefined __stdcall FUN_10007771(void)
 * body: 10007771-10007778
 */

void FUN_10007771(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_10007779 @ 10007779 ==== 
 * signature: undefined FUN_10007779(void)
 * body: 10007779-10007779
 */

void FUN_10007779(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000777a @ 1000777a ==== 
 * signature: undefined FUN_1000777a(void)
 * body: 1000777a-1000777a
 */

void FUN_1000777a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000777b @ 1000777b ==== 
 * signature: undefined FUN_1000777b(void)
 * body: 1000777b-1000777b
 */

void FUN_1000777b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000777c @ 1000777c ==== 
 * signature: undefined FUN_1000777c(void)
 * body: 1000777c-1000777c
 */

void FUN_1000777c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000777d @ 1000777d ==== 
 * signature: undefined FUN_1000777d(void)
 * body: 1000777d-1000777d
 */

void FUN_1000777d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000777e @ 1000777e ==== 
 * signature: undefined FUN_1000777e(void)
 * body: 1000777e-1000777e
 */

void FUN_1000777e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000777f @ 1000777f ==== 
 * signature: undefined FUN_1000777f(void)
 * body: 1000777f-1000777f
 */

void FUN_1000777f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007780 @ 10007780 ==== 
 * signature: undefined FUN_10007780(void)
 * body: 10007780-10007827
 */

undefined4 * __thiscall FUN_10007780(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_10014030;
  *param_1 = &PTR_FUN_10014998;
  *param_1 = &PTR_FUN_10014a28;
  return param_1;
}



/* ==== FUN_10007828 @ 10007828 ==== 
 * signature: undefined FUN_10007828(void)
 * body: 10007828-1000782f
 */

void FUN_10007828(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10007830 @ 10007830 ==== 
 * signature: undefined FUN_10007830(void)
 * body: 10007830-10007839
 */

void FUN_10007830(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000783a @ 1000783a ==== 
 * signature: undefined FUN_1000783a(void)
 * body: 1000783a-10007841
 */

void FUN_1000783a(void)

{
  FUN_10004f50();
  return;
}



/* ==== FUN_10007842 @ 10007842 ==== 
 * signature: undefined FUN_10007842(void)
 * body: 10007842-10007842
 */

void FUN_10007842(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007843 @ 10007843 ==== 
 * signature: undefined FUN_10007843(void)
 * body: 10007843-10007843
 */

void FUN_10007843(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007844 @ 10007844 ==== 
 * signature: undefined FUN_10007844(void)
 * body: 10007844-10007844
 */

void FUN_10007844(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007845 @ 10007845 ==== 
 * signature: undefined FUN_10007845(void)
 * body: 10007845-10007845
 */

void FUN_10007845(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007846 @ 10007846 ==== 
 * signature: undefined FUN_10007846(void)
 * body: 10007846-10007846
 */

void FUN_10007846(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007847 @ 10007847 ==== 
 * signature: undefined FUN_10007847(void)
 * body: 10007847-10007847
 */

void FUN_10007847(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007848 @ 10007848 ==== 
 * signature: undefined FUN_10007848(void)
 * body: 10007848-10007848
 */

void FUN_10007848(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007849 @ 10007849 ==== 
 * signature: undefined FUN_10007849(void)
 * body: 10007849-10007849
 */

void FUN_10007849(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000784a @ 1000784a ==== 
 * signature: undefined FUN_1000784a(void)
 * body: 1000784a-1000784a
 */

void FUN_1000784a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000784b @ 1000784b ==== 
 * signature: undefined FUN_1000784b(void)
 * body: 1000784b-1000784b
 */

void FUN_1000784b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000784c @ 1000784c ==== 
 * signature: undefined FUN_1000784c(void)
 * body: 1000784c-1000784c
 */

void FUN_1000784c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000784d @ 1000784d ==== 
 * signature: undefined FUN_1000784d(void)
 * body: 1000784d-1000784d
 */

void FUN_1000784d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000784e @ 1000784e ==== 
 * signature: undefined FUN_1000784e(void)
 * body: 1000784e-1000784e
 */

void FUN_1000784e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000784f @ 1000784f ==== 
 * signature: undefined FUN_1000784f(void)
 * body: 1000784f-1000784f
 */

void FUN_1000784f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007850 @ 10007850 ==== 
 * signature: int __thiscall FUN_10007850(void * this, undefined4 param_1)
 * body: 10007850-10007a13
 */

int __thiscall FUN_10007850(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b4 [392];
  int local_2c;
  undefined **local_28;
  int *local_24;
  undefined **local_20;
  int *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007a24;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1b4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_10016128);
  }
  local_8 = 0;
  local_20 = &PTR_FUN_10015038;
  local_1c = (int *)0x0;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_1c);
  if (local_1c == (int *)0x0) {
    FUN_10004640(local_1b4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_10016128);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)((int)this + 4) == 0) {
    local_2c = (**(code **)(*local_1c + 0xc))(local_1c,*(undefined4 *)((int)this + 8));
    if (local_2c == 0) {
      local_2c = (**(code **)(*local_14 + 0x28))
                           (local_14,*(undefined4 *)((int)this + 8),(int *)((int)this + 4));
      if (local_2c == 0) goto LAB_1000797f;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_10007a1c();
    local_8 = 0xffffffff;
    FUN_10007a2e();
  }
  else {
LAB_1000797f:
    local_24 = (int *)0x0;
    local_28 = &PTR_FUN_10015038;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_24);
    if (local_24 == (int *)0x0) {
      FUN_10004640(local_1b4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1b4,&DAT_10016128);
    }
    local_8._0_1_ = 2;
    local_2c = (**(code **)(*local_24 + 0x10))(local_24,*(undefined4 *)((int)this + 8),param_1);
    local_8._0_1_ = 1;
    FUN_10007a14();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10007a1c();
    local_8 = 0xffffffff;
    FUN_10007a2e();
  }
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}



/* ==== FUN_10007a14 @ 10007a14 ==== 
 * signature: undefined __stdcall FUN_10007a14(void)
 * body: 10007a14-10007a1b
 */

void FUN_10007a14(void)

{
  int unaff_EBP;
  
  FUN_10006d60((undefined4 *)(unaff_EBP + -0x24));
  return;
}



/* ==== FUN_10007a1c @ 10007a1c ==== 
 * signature: undefined __stdcall FUN_10007a1c(void)
 * body: 10007a1c-10007a23
 */

void FUN_10007a1c(void)

{
  int unaff_EBP;
  
  FUN_10006d60((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_10007a24 @ 10007a24 ==== 
 * signature: undefined __cdecl FUN_10007a24(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10007a24-10007a2d
 */

void __cdecl
FUN_10007a24(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10007a2e @ 10007a2e ==== 
 * signature: undefined __stdcall FUN_10007a2e(void)
 * body: 10007a2e-10007a35
 */

void FUN_10007a2e(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007a40 @ 10007a40 ==== 
 * signature: void * __thiscall FUN_10007a40(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10007a40-10007a89
 */

void * __thiscall FUN_10007a40(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007a8a;
  *unaff_FS_OFFSET = &local_10;
  FUN_10007480(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_10007a8a @ 10007a8a ==== 
 * signature: undefined __cdecl FUN_10007a8a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10007a8a-10007a93
 */

void __cdecl
FUN_10007a8a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10007a94 @ 10007a94 ==== 
 * signature: undefined __stdcall FUN_10007a94(void)
 * body: 10007a94-10007a9b
 */

void FUN_10007a94(void)

{
  FUN_10002b90();
  return;
}



/* ==== FUN_10007a9c @ 10007a9c ==== 
 * signature: undefined FUN_10007a9c(void)
 * body: 10007a9c-10007a9c
 */

void FUN_10007a9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a9d @ 10007a9d ==== 
 * signature: undefined FUN_10007a9d(void)
 * body: 10007a9d-10007a9d
 */

void FUN_10007a9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a9e @ 10007a9e ==== 
 * signature: undefined FUN_10007a9e(void)
 * body: 10007a9e-10007a9e
 */

void FUN_10007a9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007a9f @ 10007a9f ==== 
 * signature: undefined FUN_10007a9f(void)
 * body: 10007a9f-10007a9f
 */

void FUN_10007a9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007aa0 @ 10007aa0 ==== 
 * signature: int __stdcall FUN_10007aa0(int param_1)
 * body: 10007aa0-10007d86
 */

int FUN_10007aa0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1f4 [388];
  undefined4 local_70;
  int local_6c;
  undefined1 local_68 [28];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24;
  int *local_20;
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007d97;
  *unaff_FS_OFFSET = &local_10;
  local_2c = 0;
  local_28 = 0;
  local_3c = 0;
  local_38 = 0;
  local_1c = 0;
  local_14 = (int *)FUN_100056e0();
  if (local_14 == (int *)0x0) {
    FUN_100049c0(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x266,0x80040001);
    __CxxThrowException_8(local_1f4,&DAT_10016dc0);
  }
  local_20 = (int *)0x0;
  local_24 = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_20);
  if (local_20 == (int *)0x0) {
    FUN_10004640(local_1f4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1f4,&DAT_10016128);
  }
  local_8 = 0;
  local_6c = (**(code **)(*local_20 + 0x20))(local_20,s_getPos_100182e8,&local_30);
  local_8 = 0xffffffff;
  FUN_10007da1();
  if (local_6c != 0) {
    FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x26b,local_6c);
    __CxxThrowException_8(local_1f4,&DAT_10016128);
  }
  puVar2 = (undefined4 *)FUN_10008580(local_34,&local_70);
  local_4c = *puVar2;
  local_48 = puVar2[1];
  cVar1 = FUN_1000adf0(&local_4c,&local_3c);
  if (cVar1 == '\0') {
    iVar3 = FUN_10009af0(local_14,param_1,local_44);
    if (iVar3 != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x276,iVar3);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    FUN_10008270(local_68,&local_2c,0);
    local_8 = 1;
    iVar3 = FUN_10008c10(local_1c);
    if (iVar3 != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x27c,iVar3);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_1001503c;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014550,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1f4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    local_8._0_1_ = 2;
    local_6c = (**(code **)(*local_14 + 0x14))(local_14,local_30,2,&local_4c,&local_2c);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_10007d87();
    if (local_6c != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x281,local_6c);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    iVar3 = FUN_10008cf0(local_68,&local_1c);
    if (iVar3 != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x285,iVar3);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    local_8 = 0xffffffff;
    local_6c = local_1c;
    FUN_10007d8f();
  }
  else {
    local_6c = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_6c;
}



/* ==== FUN_10007d87 @ 10007d87 ==== 
 * signature: undefined __stdcall FUN_10007d87(void)
 * body: 10007d87-10007d8e
 */

void FUN_10007d87(void)

{
  int unaff_EBP;
  
  FUN_10007db0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10007d8f @ 10007d8f ==== 
 * signature: undefined __stdcall FUN_10007d8f(void)
 * body: 10007d8f-10007d96
 */

void FUN_10007d8f(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -100));
  return;
}



/* ==== FUN_10007d97 @ 10007d97 ==== 
 * signature: undefined __cdecl FUN_10007d97(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10007d97-10007da0
 */

void __cdecl
FUN_10007d97(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10007da1 @ 10007da1 ==== 
 * signature: undefined __stdcall FUN_10007da1(void)
 * body: 10007da1-10007da8
 */

void FUN_10007da1(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_10007db0 @ 10007db0 ==== 
 * signature: undefined __fastcall FUN_10007db0(undefined4 * param_1)
 * body: 10007db0-10007dc3
 */

void __fastcall FUN_10007db0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_1001503c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10007dd0 @ 10007dd0 ==== 
 * signature: undefined4 * __thiscall FUN_10007dd0(void * this, byte param_1)
 * body: 10007dd0-10007dfb
 */

undefined4 * __thiscall FUN_10007dd0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_1001503c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_10007e00 @ 10007e00 ==== 
 * signature: char __stdcall FUN_10007e00(int param_1)
 * body: 10007e00-10007e15
 */

char FUN_10007e00(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10007aa0(param_1);
  return '\x01' - (iVar1 == 0);
}



/* ==== FUN_10007e20 @ 10007e20 ==== 
 * signature: int __stdcall FUN_10007e20(int param_1)
 * body: 10007e20-10008099
 */

int FUN_10007e20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_36c [388];
  undefined **local_1e8;
  int *local_1e4;
  undefined1 local_1e0 [388];
  undefined4 local_5c;
  int local_58;
  undefined1 local_54 [28];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100080ad;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_100056e0();
  if (iVar1 == 0) {
    FUN_100049c0(local_1e0,(char *)0x0,s____source_MMList_cpp_100182ac,0x2aa,0x80040001);
    __CxxThrowException_8(local_1e0,&DAT_10016dc0);
  }
  local_1e4 = (int *)FUN_10007aa0(param_1);
  if (local_1e4 != (int *)0x0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1e0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    local_8 = 0;
    local_58 = (**(code **)(*local_14 + 0x20))(local_14,s_deleteAt_100182f0,&local_20);
    local_8 = 0xffffffff;
    FUN_100080b7();
    if (local_58 != 0) {
      FUN_10004640(local_1e0,(char *)0x0,s____source_MMList_cpp_100182ac,0x2b6,local_58);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    puVar2 = (undefined4 *)FUN_10008580(local_1c,&local_5c);
    local_38 = *puVar2;
    local_34 = puVar2[1];
    FUN_10008270(local_54,local_30,0);
    local_8 = 1;
    iVar1 = FUN_10008c10(local_1e4);
    if (iVar1 != 0) {
      FUN_10004640(local_1e0,(char *)0x0,s____source_MMList_cpp_100182ac,0x2bf,iVar1);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    local_1e4 = (int *)0x0;
    local_1e8 = &PTR_FUN_1001503c;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014550,&local_1e4);
    if (local_1e4 == (int *)0x0) {
      FUN_10004640(local_1e0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    local_8._0_1_ = 2;
    local_58 = (**(code **)(*local_1e4 + 0x14))(local_1e4,local_20,2,&local_38,&local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_1000809a();
    if (local_58 != 0) {
      FUN_10004640(local_36c,(char *)0x0,s____source_MMList_cpp_100182ac,0x2c4,local_58);
      __CxxThrowException_8(local_36c,&DAT_10016128);
    }
    local_8 = 0xffffffff;
    FUN_100080a5();
  }
  *unaff_FS_OFFSET = local_10;
  return local_58;
}



/* ==== FUN_1000809a @ 1000809a ==== 
 * signature: undefined __stdcall FUN_1000809a(void)
 * body: 1000809a-100080a4
 */

void FUN_1000809a(void)

{
  int unaff_EBP;
  
  FUN_10007db0((undefined4 *)(unaff_EBP + -0x1e4));
  return;
}



/* ==== FUN_100080a5 @ 100080a5 ==== 
 * signature: undefined __stdcall FUN_100080a5(void)
 * body: 100080a5-100080ac
 */

void FUN_100080a5(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x50));
  return;
}



/* ==== FUN_100080ad @ 100080ad ==== 
 * signature: undefined __cdecl FUN_100080ad(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100080ad-100080b6
 */

void __cdecl
FUN_100080ad(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100080b7 @ 100080b7 ==== 
 * signature: undefined __stdcall FUN_100080b7(void)
 * body: 100080b7-100080be
 */

void FUN_100080b7(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100080c0 @ 100080c0 ==== 
 * signature: int __thiscall FUN_100080c0(void * this, int param_1, char param_2)
 * body: 100080c0-10008166
 */

int __thiscall FUN_100080c0(void *this,int param_1,char param_2)

{
  char cVar1;
  void *this_00;
  int iVar2;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 local_18c [396];
  
  local_194 = 0;
  local_190 = 0;
  this_00 = (void *)FUN_100056e0();
  if (this_00 == (void *)0x0) {
    FUN_100049c0(local_18c,(char *)0x0,s____source_MMList_cpp_100182ac,0x2d7,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10016dc0);
  }
  iVar2 = FUN_10009af0(this_00,param_1,&local_194);
  if (iVar2 == 0) {
    if (param_2 == '\0') {
      cVar1 = FUN_10007e00(param_1);
      if (cVar1 != '\0') {
        iVar2 = FUN_10007e20(param_1);
      }
    }
    else {
      cVar1 = FUN_10007e00(param_1);
      if (cVar1 == '\0') {
        iVar2 = FUN_10007850(this,&local_194);
      }
    }
  }
  return iVar2;
}



/* ==== FUN_10008170 @ 10008170 ==== 
 * signature: void * __thiscall FUN_10008170(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10008170-100081b9
 */

void * __thiscall FUN_10008170(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100081ba;
  *unaff_FS_OFFSET = &local_10;
  FUN_10007a40(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_100081ba @ 100081ba ==== 
 * signature: undefined __cdecl FUN_100081ba(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100081ba-100081c3
 */

void __cdecl
FUN_100081ba(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100081c4 @ 100081c4 ==== 
 * signature: undefined __stdcall FUN_100081c4(void)
 * body: 100081c4-100081cb
 */

void FUN_100081c4(void)

{
  FUN_10002b55();
  return;
}



/* ==== FUN_100081cc @ 100081cc ==== 
 * signature: undefined FUN_100081cc(void)
 * body: 100081cc-100081cc
 */

void FUN_100081cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100081cd @ 100081cd ==== 
 * signature: undefined FUN_100081cd(void)
 * body: 100081cd-100081cd
 */

void FUN_100081cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100081ce @ 100081ce ==== 
 * signature: undefined FUN_100081ce(void)
 * body: 100081ce-100081ce
 */

void FUN_100081ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100081cf @ 100081cf ==== 
 * signature: undefined FUN_100081cf(void)
 * body: 100081cf-100081cf
 */

void FUN_100081cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100081d0 @ 100081d0 ==== 
 * signature: undefined __thiscall FUN_100081d0(void * this, char param_1)
 * body: 100081d0-100081e1
 */

void __thiscall FUN_100081d0(void *this,char param_1)

{
  FUN_100080c0(this,0xa3,param_1);
  return;
}



/* ==== FUN_100081f0 @ 100081f0 ==== 
 * signature: void * __thiscall FUN_100081f0(void * this, undefined4 param_1, undefined1 param_2)
 * body: 100081f0-10008239
 */

void * __thiscall FUN_100081f0(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000823a;
  *unaff_FS_OFFSET = &local_10;
  FUN_10007a40(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ==== FUN_1000823a @ 1000823a ==== 
 * signature: undefined __cdecl FUN_1000823a(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000823a-10008243
 */

void __cdecl
FUN_1000823a(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008244 @ 10008244 ==== 
 * signature: undefined __stdcall FUN_10008244(void)
 * body: 10008244-1000824b
 */

void FUN_10008244(void)

{
  FUN_10002b55();
  return;
}



/* ==== FUN_1000824c @ 1000824c ==== 
 * signature: undefined FUN_1000824c(void)
 * body: 1000824c-1000824c
 */

void FUN_1000824c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000824d @ 1000824d ==== 
 * signature: undefined FUN_1000824d(void)
 * body: 1000824d-1000824d
 */

void FUN_1000824d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000824e @ 1000824e ==== 
 * signature: undefined FUN_1000824e(void)
 * body: 1000824e-1000824e
 */

void FUN_1000824e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000824f @ 1000824f ==== 
 * signature: undefined FUN_1000824f(void)
 * body: 1000824f-1000824f
 */

void FUN_1000824f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008250 @ 10008250 ==== 
 * signature: undefined __thiscall FUN_10008250(void * this, char param_1)
 * body: 10008250-1000825e
 */

void __thiscall FUN_10008250(void *this,char param_1)

{
  FUN_100080c0(this,0x16,param_1);
  return;
}



/* ==== FUN_10008260 @ 10008260 ==== 
 * signature: undefined __thiscall FUN_10008260(void * this, char param_1)
 * body: 10008260-1000826e
 */

void __thiscall FUN_10008260(void *this,char param_1)

{
  FUN_100080c0(this,0x17,param_1);
  return;
}



/* ==== FUN_10008270 @ 10008270 ==== 
 * signature: undefined1 * __thiscall FUN_10008270(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10008270-1000833d
 */

undefined1 * __thiscall FUN_10008270(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  undefined **local_1c;
  int *local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000833e;
  *unaff_FS_OFFSET = &local_10;
  *(undefined1 *)this = param_2;
  *(undefined4 *)((int)this + 8) = param_1;
  local_18 = (int *)0x0;
  local_1c = &PTR_FUN_10014028;
  *(undefined4 *)((int)this + 4) = 0;
  local_14 = this;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_18);
  if (local_18 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  (**(code **)(*local_18 + 0x28))
            (local_18,*(undefined4 *)(local_14 + 8),(undefined4 *)((int)this + 4));
  local_8 = 0xffffffff;
  FUN_10008348();
  *(undefined4 *)(local_14 + 0xc) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000833e @ 1000833e ==== 
 * signature: undefined __cdecl FUN_1000833e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000833e-10008347
 */

void __cdecl
FUN_1000833e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008348 @ 10008348 ==== 
 * signature: undefined __stdcall FUN_10008348(void)
 * body: 10008348-1000834f
 */

void FUN_10008348(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10008350 @ 10008350 ==== 
 * signature: undefined __fastcall FUN_10008350(char * param_1)
 * body: 10008350-100083ff
 */

void __fastcall FUN_10008350(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008400;
  *unaff_FS_OFFSET = &local_10;
  FUN_100092c0((int)param_1);
  if (*param_1 != '\0') {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_10016128);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x30))(local_14,*(undefined4 *)(param_1 + 8));
    local_8 = 0xffffffff;
    FUN_1000840a();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10008400 @ 10008400 ==== 
 * signature: undefined __cdecl FUN_10008400(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008400-10008409
 */

void __cdecl
FUN_10008400(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000840a @ 1000840a ==== 
 * signature: undefined __stdcall FUN_1000840a(void)
 * body: 1000840a-10008411
 */

void FUN_1000840a(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008420 @ 10008420 ==== 
 * signature: undefined __thiscall FUN_10008420(void * this, undefined4 * param_1)
 * body: 10008420-10008564
 */

void __thiscall FUN_10008420(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000856d;
  *unaff_FS_OFFSET = &local_10;
  local_1c = this;
  FUN_100092c0((int)this);
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  (**(code **)(*local_14 + 0x30))(local_14,*(undefined4 *)((int)local_1c + 8));
  local_8 = 0xffffffff;
  FUN_10008577();
  puVar2 = *(undefined4 **)((int)local_1c + 8);
  uVar1 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar1;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 1;
  (**(code **)(*local_14 + 0x28))(local_14,*(undefined4 *)((int)local_1c + 8),(int)local_1c + 4);
  local_8 = 0xffffffff;
  FUN_10008565();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10008565 @ 10008565 ==== 
 * signature: undefined __stdcall FUN_10008565(void)
 * body: 10008565-1000856c
 */

void FUN_10008565(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000856d @ 1000856d ==== 
 * signature: undefined __cdecl FUN_1000856d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000856d-10008576
 */

void __cdecl
FUN_1000856d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008577 @ 10008577 ==== 
 * signature: undefined __stdcall FUN_10008577(void)
 * body: 10008577-1000857e
 */

void FUN_10008577(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008580 @ 10008580 ==== 
 * signature: undefined __thiscall FUN_10008580(void * this, undefined4 * param_1)
 * body: 10008580-10008593
 */

void __thiscall FUN_10008580(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(undefined4 **)((int)this + 8))[1];
  *param_1 = **(undefined4 **)((int)this + 8);
  param_1[1] = uVar1;
  return;
}



/* ==== FUN_100085a0 @ 100085a0 ==== 
 * signature: int __thiscall FUN_100085a0(void * this, undefined4 param_1, int param_2)
 * body: 100085a0-1000872a;1000873b-100087d3
 */

int __thiscall FUN_100085a0(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_34c [396];
  undefined1 local_1c0 [392];
  int local_38;
  undefined4 local_34 [2];
  undefined4 local_2c;
  int local_28;
  undefined **local_24;
  int *local_20;
  void *local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100087d4;
  *unaff_FS_OFFSET = &local_10;
  if (param_2 == 0) {
    param_2 = *(int *)((int)this + 4);
  }
  local_1c = this;
  if ((param_2 == 0) || (param_2 == 3)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1c0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1c0,&DAT_10016128);
    }
    local_8 = 2;
    local_38 = (**(code **)(*local_14 + 100))(local_14,param_1,&local_2c);
    local_8 = 0xffffffff;
    FUN_100087de();
    if (local_38 == 0) {
      FUN_10008420(local_1c,&local_2c);
    }
  }
  else {
    local_14 = (int *)(uint)(uint3)local_14;
    local_38 = FUN_10009120(this,param_1,local_34);
    if (local_38 == 0) {
      local_24 = &PTR_FUN_10014028;
      local_20 = (int *)0x0;
      puVar1 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_20);
      if (local_20 == (int *)0x0) {
        FUN_10004640(local_34c,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8
                     ,0x9b,0x80040014);
        __CxxThrowException_8(local_34c,&DAT_10016128);
      }
      local_8 = 0;
      (**(code **)(*local_20 + 0x28))(local_20,local_34,&local_28);
      local_8 = 0xffffffff;
      FUN_1000872b();
      if (local_28 != 0) {
        FUN_10008420(local_1c,local_34);
        local_14 = (int *)0x1000000;
      }
    }
    if (local_14._3_1_ == '\0') {
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10014028;
      puVar1 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_10004640(local_1c0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8
                     ,0x9b,0x80040014);
        __CxxThrowException_8(local_1c0,&DAT_10016128);
      }
      local_8 = 1;
      local_38 = (**(code **)(*local_14 + 100))(local_14,param_1,*(undefined4 *)((int)local_1c + 8))
      ;
      local_8 = 0xffffffff;
      FUN_10008733();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_38;
}



/* ==== FUN_1000872b @ 1000872b ==== 
 * signature: undefined __stdcall FUN_1000872b(void)
 * body: 1000872b-10008732
 */

void FUN_1000872b(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_10008733 @ 10008733 ==== 
 * signature: undefined __stdcall FUN_10008733(void)
 * body: 10008733-1000873a
 */

void FUN_10008733(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100087d4 @ 100087d4 ==== 
 * signature: undefined __cdecl FUN_100087d4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100087d4-100087dd
 */

void __cdecl
FUN_100087d4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100087de @ 100087de ==== 
 * signature: undefined __stdcall FUN_100087de(void)
 * body: 100087de-100087e5
 */

void FUN_100087de(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100087f0 @ 100087f0 ==== 
 * signature: int __thiscall FUN_100087f0(void * this, undefined4 * param_1)
 * body: 100087f0-100088f0;100088f9-10008993
 */

int __thiscall FUN_100087f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined **local_1c;
  int *local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008994;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = -0x7ffbffff;
  }
  else {
    local_14 = this;
    if (*(int *)((int)this + 0xc) == 0) {
      if (*(int *)((int)this + 4) == 3) {
        *(undefined1 *)((int)this + 0x10) = 0;
        local_18 = (int *)0x0;
        local_1c = &PTR_FUN_10014028;
        puVar1 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_18);
        if (local_18 == (int *)0x0) {
          FUN_10004640(local_1a8,s_Interface_Missing__10018030,
                       s__________includes_MuiHelpr_h_100181c8,0x9b,0x80040014);
          __CxxThrowException_8(local_1a8,&DAT_10016128);
        }
        local_8 = 1;
        local_20 = (**(code **)(*local_18 + 0x48))
                             (local_18,*(undefined4 *)((int)local_14 + 8),(int)local_14 + 0xc);
        local_8 = 0xffffffff;
        FUN_1000899e();
      }
      else {
        local_20 = FUN_10008fc0(*(undefined4 *)((int)this + 8),(int)this + 0x12);
        if (local_20 != 0) goto LAB_10008827;
        *(undefined1 *)((int)local_14 + 0x10) = 1;
        local_18 = (int *)0x0;
        local_1c = &PTR_FUN_10014028;
        puVar1 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_18);
        if (local_18 == (int *)0x0) {
          FUN_10004640(local_1a8,s_Interface_Missing__10018030,
                       s__________includes_MuiHelpr_h_100181c8,0x9b,0x80040014);
          __CxxThrowException_8(local_1a8,&DAT_10016128);
        }
        local_8 = 0;
        local_20 = (**(code **)(*local_18 + 0x48))(local_18,(int)this + 0x12,(int)local_14 + 0xc);
        local_8 = 0xffffffff;
        FUN_100088f1();
      }
    }
    *param_1 = *(undefined4 *)((int)local_14 + 0xc);
  }
LAB_10008827:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ==== FUN_100088f1 @ 100088f1 ==== 
 * signature: undefined __stdcall FUN_100088f1(void)
 * body: 100088f1-100088f8
 */

void FUN_100088f1(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10008994 @ 10008994 ==== 
 * signature: undefined __cdecl FUN_10008994(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008994-1000899d
 */

void __cdecl
FUN_10008994(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000899e @ 1000899e ==== 
 * signature: undefined __stdcall FUN_1000899e(void)
 * body: 1000899e-100089a5
 */

void FUN_1000899e(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_100089b0 @ 100089b0 ==== 
 * signature: int __stdcall FUN_100089b0(undefined4 param_1, undefined4 param_2)
 * body: 100089b0-10008a77
 */

int FUN_100089b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b0 [392];
  int local_28;
  undefined4 local_24 [2];
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008a78;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1b0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b0,&DAT_10016128);
  }
  local_8 = 0;
  local_28 = (**(code **)(*local_14 + 0x60))(local_14,param_1,param_2,local_24);
  local_8 = 0xffffffff;
  FUN_10008a82();
  if (local_28 == 0) {
    FUN_10008420(local_1c,local_24);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ==== FUN_10008a78 @ 10008a78 ==== 
 * signature: undefined __cdecl FUN_10008a78(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008a78-10008a81
 */

void __cdecl
FUN_10008a78(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008a82 @ 10008a82 ==== 
 * signature: undefined __stdcall FUN_10008a82(void)
 * body: 10008a82-10008a89
 */

void FUN_10008a82(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008a90 @ 10008a90 ==== 
 * signature: int __thiscall FUN_10008a90(void * this, undefined4 param_1)
 * body: 10008a90-10008b6d;10008b76-10008bf5
 */

int __thiscall FUN_10008a90(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008bf6;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  if ((*(int *)((int)this + 4) == 1) || (*(int *)((int)this + 4) == 6)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    (**(code **)(*local_14 + 0x3c))(local_14,*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_10008c00();
  }
  else {
    local_1c = FUN_100093b0(*(undefined4 *)((int)this + 8),(int)this + 0x12);
    if (local_1c == 0) {
      *(undefined1 *)((int)this + 0x10) = 1;
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10014028;
      puVar1 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8
                     ,0x9b,0x80040014);
        __CxxThrowException_8(local_1a8,&DAT_10016128);
      }
      local_8 = 0;
      (**(code **)(*local_14 + 0x3c))(local_14,(int)this + 0x12,param_1);
      local_8 = 0xffffffff;
      FUN_10008b6e();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ==== FUN_10008b6e @ 10008b6e ==== 
 * signature: undefined __stdcall FUN_10008b6e(void)
 * body: 10008b6e-10008b75
 */

void FUN_10008b6e(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008bf6 @ 10008bf6 ==== 
 * signature: undefined __cdecl FUN_10008bf6(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008bf6-10008bff
 */

void __cdecl
FUN_10008bf6(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008c00 @ 10008c00 ==== 
 * signature: undefined __stdcall FUN_10008c00(void)
 * body: 10008c00-10008c07
 */

void FUN_10008c00(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008c10 @ 10008c10 ==== 
 * signature: int __stdcall FUN_10008c10(undefined4 param_1)
 * body: 10008c10-10008cd3
 */

int FUN_10008c10(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b0 [392];
  int local_28;
  undefined4 local_24 [2];
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008cd4;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1b0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b0,&DAT_10016128);
  }
  local_8 = 0;
  local_28 = (**(code **)(*local_14 + 0x58))(local_14,param_1,local_24);
  local_8 = 0xffffffff;
  FUN_10008cde();
  if (local_28 == 0) {
    FUN_10008420(local_1c,local_24);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ==== FUN_10008cd4 @ 10008cd4 ==== 
 * signature: undefined __cdecl FUN_10008cd4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008cd4-10008cdd
 */

void __cdecl
FUN_10008cd4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008cde @ 10008cde ==== 
 * signature: undefined __stdcall FUN_10008cde(void)
 * body: 10008cde-10008ce5
 */

void FUN_10008cde(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: int __thiscall FUN_10008cf0(void * this, undefined4 param_1)
 * body: 10008cf0-10008dcd;10008dd6-10008e55
 */

int __thiscall FUN_10008cf0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008e56;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  if ((*(int *)((int)this + 4) == 1) || (*(int *)((int)this + 4) == 6)) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    (**(code **)(*local_14 + 0x34))(local_14,*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_10008e60();
  }
  else {
    local_1c = FUN_10009510(*(undefined4 *)((int)this + 8),(int)this + 0x12);
    if (local_1c == 0) {
      *(undefined1 *)((int)this + 0x10) = 1;
      local_14 = (int *)0x0;
      local_18 = &PTR_FUN_10014028;
      puVar1 = (undefined4 *)FUN_10005730();
      (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
      if (local_14 == (int *)0x0) {
        FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8
                     ,0x9b,0x80040014);
        __CxxThrowException_8(local_1a8,&DAT_10016128);
      }
      local_8 = 0;
      (**(code **)(*local_14 + 0x34))(local_14,(int)this + 0x12,param_1);
      local_8 = 0xffffffff;
      FUN_10008dce();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ==== FUN_10008dce @ 10008dce ==== 
 * signature: undefined __stdcall FUN_10008dce(void)
 * body: 10008dce-10008dd5
 */

void FUN_10008dce(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008e56 @ 10008e56 ==== 
 * signature: undefined __cdecl FUN_10008e56(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008e56-10008e5f
 */

void __cdecl
FUN_10008e56(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008e60 @ 10008e60 ==== 
 * signature: undefined __stdcall FUN_10008e60(void)
 * body: 10008e60-10008e67
 */

void FUN_10008e60(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10008e70 @ 10008e70 ==== 
 * signature: int __stdcall FUN_10008e70(undefined4 param_1)
 * body: 10008e70-10008edf
 */

int FUN_10008e70(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_28 [2];
  undefined4 local_20 [2];
  void *local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008ee0;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = FUN_1000aa60(local_20);
  local_8 = 0;
  local_14 = (*(code *)**(undefined4 **)puVar1[1])(param_1,local_28);
  local_8 = 0xffffffff;
  FUN_10008eea();
  if (local_14 == 0) {
    FUN_10008420(local_18,local_28);
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10008ee0 @ 10008ee0 ==== 
 * signature: undefined __cdecl FUN_10008ee0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008ee0-10008ee9
 */

void __cdecl
FUN_10008ee0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008eea @ 10008eea ==== 
 * signature: undefined __stdcall FUN_10008eea(void)
 * body: 10008eea-10008ef1
 */

void FUN_10008eea(void)

{
  int unaff_EBP;
  
  FUN_1000ab40((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_10008f00 @ 10008f00 ==== 
 * signature: undefined4 __thiscall FUN_10008f00(void * this, undefined4 param_1)
 * body: 10008f00-10008f5e;10008f71-10008fb2
 */

undefined4 __thiscall FUN_10008f00(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a0 [388];
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008f5f;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  if (*(int *)((int)this + 4) == 5) {
    puVar1 = FUN_1000aa60(local_1c);
    local_8 = 0;
    local_14 = (**(code **)(*(int *)puVar1[1] + 4))(*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_10008f69();
  }
  else {
    FUN_10005340(local_1a0,(char *)0x0,s____source_MMValue_cpp_100182fc,0x17d,0x800407d0);
    __CxxThrowException_8(local_1a0,&DAT_10017008);
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10008f5f @ 10008f5f ==== 
 * signature: undefined __cdecl FUN_10008f5f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10008f5f-10008f68
 */

void __cdecl
FUN_10008f5f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10008f69 @ 10008f69 ==== 
 * signature: undefined __stdcall FUN_10008f69(void)
 * body: 10008f69-10008f70
 */

void FUN_10008f69(void)

{
  int unaff_EBP;
  
  FUN_1000ab40((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10008fc0 @ 10008fc0 ==== 
 * signature: int __stdcall FUN_10008fc0(undefined4 param_1, undefined4 param_2)
 * body: 10008fc0-100090fd
 */

int FUN_10008fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009106;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  local_20 = (**(code **)(*local_14 + 0x20))(local_14,s_String_10018314,&local_1c);
  local_8 = 0xffffffff;
  FUN_10009110();
  if (local_20 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_1001503c;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014550,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    local_20 = (**(code **)(*local_14 + 0x14))(local_14,local_1c,1,param_1,param_2);
    local_8 = 0xffffffff;
    FUN_100090fe();
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ==== FUN_100090fe @ 100090fe ==== 
 * signature: undefined __stdcall FUN_100090fe(void)
 * body: 100090fe-10009105
 */

void FUN_100090fe(void)

{
  int unaff_EBP;
  
  FUN_10007db0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009106 @ 10009106 ==== 
 * signature: undefined __cdecl FUN_10009106(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009106-1000910f
 */

void __cdecl
FUN_10009106(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009110 @ 10009110 ==== 
 * signature: undefined __stdcall FUN_10009110(void)
 * body: 10009110-10009117
 */

void FUN_10009110(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009120 @ 10009120 ==== 
 * signature: int __thiscall FUN_10009120(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10009120-1000925b;10009264-100092ad
 */

int __thiscall FUN_10009120(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b8 [392];
  int local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined **local_20;
  int *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100092ae;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1b8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b8,&DAT_10016128);
  }
  local_8 = 0;
  if (*(int *)((int)this + 4) == 2) {
    local_30 = (**(code **)(*local_14 + 0x20))(local_14,param_1,&local_1c);
    if (local_30 == 0) {
      local_30 = (**(code **)(*local_14 + 0x5c))(local_14,local_1c,param_2);
    }
  }
  else {
    local_30 = (**(code **)(*local_14 + 100))(local_14,param_1,local_2c);
    if (local_30 == 0) {
      local_30 = (**(code **)(*local_14 + 0x20))(local_14,s_Value_1001831c,&local_24);
      if (local_30 == 0) {
        local_1c = (int *)0x0;
        local_20 = &PTR_FUN_1001503c;
        puVar1 = (undefined4 *)FUN_10005730();
        (**(code **)*puVar1)(puVar1,&DAT_10014550,&local_1c);
        if (local_1c == (int *)0x0) {
          FUN_10004640(local_1b8,s_Interface_Missing__10018030,
                       s__________includes_MuiHelpr_h_100181c8,0x9b,0x80040014);
          __CxxThrowException_8(local_1b8,&DAT_10016128);
        }
        local_8._0_1_ = 1;
        local_30 = (**(code **)(*local_1c + 0x14))(local_1c,local_24,1,local_2c,param_2);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_1000925c();
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_100092b8();
  *unaff_FS_OFFSET = local_10;
  return local_30;
}



/* ==== FUN_1000925c @ 1000925c ==== 
 * signature: undefined __stdcall FUN_1000925c(void)
 * body: 1000925c-10009263
 */

void FUN_1000925c(void)

{
  int unaff_EBP;
  
  FUN_10007db0((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_100092ae @ 100092ae ==== 
 * signature: undefined __cdecl FUN_100092ae(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100092ae-100092b7
 */

void __cdecl
FUN_100092ae(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100092b8 @ 100092b8 ==== 
 * signature: undefined __stdcall FUN_100092b8(void)
 * body: 100092b8-100092bf
 */

void FUN_100092b8(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100092c0 @ 100092c0 ==== 
 * signature: undefined __fastcall FUN_100092c0(int param_1)
 * body: 100092c0-1000938e
 */

void __fastcall FUN_100092c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000938f;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)(param_1 + 0xc) != 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_10016128);
    }
    local_8 = 0;
    if (*(char *)(param_1 + 0x10) == '\0') {
      (**(code **)(*local_14 + 0x4c))(local_14,*(undefined4 *)(param_1 + 8));
    }
    else {
      (**(code **)(*local_14 + 0x4c))(local_14,param_1 + 0x12);
      (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0x12);
    }
    local_8 = 0xffffffff;
    FUN_10009399();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000938f @ 1000938f ==== 
 * signature: undefined __cdecl FUN_1000938f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000938f-10009398
 */

void __cdecl
FUN_1000938f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009399 @ 10009399 ==== 
 * signature: undefined __stdcall FUN_10009399(void)
 * body: 10009399-100093a0
 */

void FUN_10009399(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100093b0 @ 100093b0 ==== 
 * signature: int __stdcall FUN_100093b0(undefined4 param_1, undefined4 param_2)
 * body: 100093b0-100094ed
 */

int FUN_100093b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100094f6;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  local_20 = (**(code **)(*local_14 + 0x20))(local_14,s_Float_10018324,&local_1c);
  local_8 = 0xffffffff;
  FUN_10009500();
  if (local_20 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_1001503c;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014550,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    local_20 = (**(code **)(*local_14 + 0x14))(local_14,local_1c,1,param_1,param_2);
    local_8 = 0xffffffff;
    FUN_100094ee();
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ==== FUN_100094ee @ 100094ee ==== 
 * signature: undefined __stdcall FUN_100094ee(void)
 * body: 100094ee-100094f5
 */

void FUN_100094ee(void)

{
  int unaff_EBP;
  
  FUN_10007db0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100094f6 @ 100094f6 ==== 
 * signature: undefined __cdecl FUN_100094f6(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 100094f6-100094ff
 */

void __cdecl
FUN_100094f6(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009500 @ 10009500 ==== 
 * signature: undefined __stdcall FUN_10009500(void)
 * body: 10009500-10009507
 */

void FUN_10009500(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009510 @ 10009510 ==== 
 * signature: int __stdcall FUN_10009510(undefined4 param_1, undefined4 param_2)
 * body: 10009510-1000964d
 */

int FUN_10009510(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009656;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  local_20 = (**(code **)(*local_14 + 0x20))(local_14,s_Integer_1001832c,&local_1c);
  local_8 = 0xffffffff;
  FUN_10009660();
  if (local_20 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_1001503c;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014550,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    local_20 = (**(code **)(*local_14 + 0x14))(local_14,local_1c,1,param_1,param_2);
    local_8 = 0xffffffff;
    FUN_1000964e();
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ==== FUN_1000964e @ 1000964e ==== 
 * signature: undefined __stdcall FUN_1000964e(void)
 * body: 1000964e-10009655
 */

void FUN_1000964e(void)

{
  int unaff_EBP;
  
  FUN_10007db0((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009656 @ 10009656 ==== 
 * signature: undefined __cdecl FUN_10009656(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009656-1000965f
 */

void __cdecl
FUN_10009656(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009660 @ 10009660 ==== 
 * signature: undefined __stdcall FUN_10009660(void)
 * body: 10009660-10009667
 */

void FUN_10009660(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009670 @ 10009670 ==== 
 * signature: undefined4 * __thiscall FUN_10009670(void * this, undefined4 param_1)
 * body: 10009670-10009684
 */

undefined4 * __thiscall FUN_10009670(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_FUN_10015040;
  *(undefined4 *)((int)this + 0x104) = param_1;
  return this;
}



/* ==== FUN_10009690 @ 10009690 ==== 
 * signature: undefined1 __stdcall FUN_10009690(char * param_1, undefined4 param_2, char * param_3, uint param_4)
 * body: 10009690-1000982f;1000983d-10009866
 */

undefined1 FUN_10009690(char *param_1,undefined4 param_2,char *param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  HRSRC hResInfo;
  undefined4 *puVar3;
  HGLOBAL hResData;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  HMODULE hModule;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2b0 [392];
  undefined4 *local_128;
  byte local_124;
  char local_123 [259];
  HMODULE local_20;
  undefined4 *local_18;
  undefined4 **local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000986f;
  *unaff_FS_OFFSET = &uStack_10;
  if ((param_4 != 0) && (param_3 != (char *)0x0)) {
    pcVar4 = param_3;
    for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = param_4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    if (param_1 == (char *)0x0) {
      FUN_100049c0(local_2b0,(char *)0x0,s____source_MsgMap_cpp_10018360,0x49,0x80040001);
      __CxxThrowException_8(local_2b0,&DAT_10016dc0);
    }
    uVar5 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (~uVar5 - 1 < 0xfa) {
      local_14 = &local_128;
      local_128 = (undefined4 *)0x0;
      local_8 = 0;
      FUN_1000ab50((undefined4 *)(local_123 + 0xff));
      local_8._0_1_ = 1;
      _sprintf(local_123,&DAT_10018358,param_1,param_2);
      iVar6 = -1;
      pcVar4 = local_123;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_124 = ~(byte)iVar6 - 1;
      local_123[local_124] = '\0';
      hResInfo = FindResourceA(local_20,local_123,(LPCSTR)0x100);
      hModule = local_20;
      if (hResInfo == (HRSRC)0x0) {
        local_18 = (undefined4 *)FUN_10005790(0x14);
        local_8._0_1_ = 2;
        puVar3 = (undefined4 *)0x0;
        if (local_18 != (undefined4 *)0x0) {
          puVar3 = FUN_1000ac80(local_18);
        }
        local_8._0_1_ = 1;
        hModule = (HMODULE)puVar3[1];
        local_128 = puVar3;
        hResInfo = FindResourceA(hModule,local_123,(LPCSTR)0x100);
        if ((hResInfo == (HRSRC)0x0) || (hResInfo == (HRSRC)0x0)) {
          _strncpy(param_3,PTR_s____Error__Can_t_find_string____10018354,param_4);
          goto LAB_10009850;
        }
      }
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
LAB_10009850:
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_10009867();
        local_8 = 0xffffffff;
        FUN_10009879();
        uVar2 = FUN_10009881();
        return uVar2;
      }
      pcVar4 = LockResource(hResData);
      _strncpy(param_3,pcVar4,param_4);
      FreeResource(hResData);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10009867();
      local_8 = 0xffffffff;
      FUN_10009879();
      uVar2 = 1;
      goto LAB_10009883;
    }
  }
  uVar2 = 0;
LAB_10009883:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}



/* ==== FUN_10009830 @ 10009830 ==== 
 * signature: undefined __stdcall FUN_10009830(void)
 * body: 10009830-1000983c
 */

void FUN_10009830(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009867 @ 10009867 ==== 
 * signature: undefined __stdcall FUN_10009867(void)
 * body: 10009867-1000986e
 */

void FUN_10009867(void)

{
  int unaff_EBP;
  
  FUN_1000ac00((undefined4 *)(unaff_EBP + -0x20));
  return;
}



/* ==== FUN_1000986f @ 1000986f ==== 
 * signature: undefined __cdecl FUN_1000986f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000986f-10009878
 */

void __cdecl
FUN_1000986f(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009879 @ 10009879 ==== 
 * signature: undefined __stdcall FUN_10009879(void)
 * body: 10009879-10009880
 */

void FUN_10009879(void)

{
  int unaff_EBP;
  
  FUN_100098a0((undefined4 *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10009881 @ 10009881 ==== 
 * signature: undefined1 __stdcall FUN_10009881(void)
 * body: 10009881-10009895
 */

undefined1 FUN_10009881(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}



/* ==== FUN_100098a0 @ 100098a0 ==== 
 * signature: undefined __fastcall FUN_100098a0(undefined4 * param_1)
 * body: 100098a0-100098ae
 */

void __fastcall FUN_100098a0(undefined4 *param_1)

{
  if (*(undefined4 **)*param_1 != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)*param_1)(1);
  }
  return;
}



/* ==== FUN_100098b0 @ 100098b0 ==== 
 * signature: undefined4 * __thiscall FUN_100098b0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 100098b0-100098cd
 */

undefined4 * __thiscall FUN_100098b0(void *this,undefined4 param_1,undefined4 param_2)

{
  (*(code *)**(undefined4 **)this)(param_1,param_2,(undefined4 *)((int)this + 4),0x100);
  return (undefined4 *)((int)this + 4);
}



/* ==== FUN_100098d0 @ 100098d0 ==== 
 * signature: int * __thiscall FUN_100098d0(void * this, int param_1, int param_2)
 * body: 100098d0-100099a4
 */

int * __thiscall FUN_100098d0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_18c [396];
  
  *(int *)this = param_2;
  *(int *)((int)this + 8) = param_1;
  if (param_2 < 1) {
    FUN_100049c0(local_18c,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x24,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10016dc0);
  }
  iVar5 = 0;
  iVar3 = FUN_10005790(*(int *)this << 2);
  *(int *)((int)this + 4) = iVar3;
  if (0 < *(int *)this) {
    iVar3 = 0;
    do {
      piVar4 = (int *)(*(int *)((int)this + 8) + iVar3);
      iVar1 = *piVar4;
      iVar2 = piVar4[1];
      if ((iVar1 < 0) || (*(int *)this < iVar1)) {
        FUN_10004bc0(local_18c,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x30,0x800407d8);
        __CxxThrowException_8(local_18c,&DAT_100174c8);
      }
      iVar3 = iVar3 + 8;
      iVar5 = iVar5 + 1;
      FUN_10009bf0(iVar2,iVar1 * 4 + *(int *)((int)this + 4));
    } while (iVar5 < *(int *)this);
  }
  return this;
}



/* ==== FUN_100099b0 @ 100099b0 ==== 
 * signature: undefined __stdcall FUN_100099b0(void)
 * body: 100099b0-100099e6
 */

void FUN_100099b0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100099e7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100099f1();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_100099e7 @ 100099e7 ==== 
 * signature: undefined FUN_100099e7(void)
 * body: 100099e7-100099f0
 */

void FUN_100099e7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100099f1 @ 100099f1 ==== 
 * signature: undefined __stdcall FUN_100099f1(void)
 * body: 100099f1-100099f8
 */

void FUN_100099f1(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_100099f9 @ 100099f9 ==== 
 * signature: undefined FUN_100099f9(void)
 * body: 100099f9-100099f9
 */

void FUN_100099f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099fa @ 100099fa ==== 
 * signature: undefined FUN_100099fa(void)
 * body: 100099fa-100099fa
 */

void FUN_100099fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099fb @ 100099fb ==== 
 * signature: undefined FUN_100099fb(void)
 * body: 100099fb-100099fb
 */

void FUN_100099fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099fc @ 100099fc ==== 
 * signature: undefined FUN_100099fc(void)
 * body: 100099fc-100099fc
 */

void FUN_100099fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099fd @ 100099fd ==== 
 * signature: undefined FUN_100099fd(void)
 * body: 100099fd-100099fd
 */

void FUN_100099fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099fe @ 100099fe ==== 
 * signature: undefined FUN_100099fe(void)
 * body: 100099fe-100099fe
 */

void FUN_100099fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099ff @ 100099ff ==== 
 * signature: undefined FUN_100099ff(void)
 * body: 100099ff-100099ff
 */

void FUN_100099ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009a00 @ 10009a00 ==== 
 * signature: undefined FUN_10009a00(void)
 * body: 10009a00-10009aa7
 */

undefined4 * __thiscall FUN_10009a00(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_10014030;
  *param_1 = &PTR_FUN_10014908;
  *param_1 = &PTR_FUN_10014968;
  return param_1;
}



/* ==== FUN_10009aa8 @ 10009aa8 ==== 
 * signature: undefined FUN_10009aa8(void)
 * body: 10009aa8-10009aaf
 */

void FUN_10009aa8(void)

{
  int unaff_EBP;
  
  FUN_10003c30(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10009ab0 @ 10009ab0 ==== 
 * signature: undefined FUN_10009ab0(void)
 * body: 10009ab0-10009ab9
 */

void FUN_10009ab0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4
                 )

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009aba @ 10009aba ==== 
 * signature: undefined FUN_10009aba(void)
 * body: 10009aba-10009ac1
 */

void FUN_10009aba(void)

{
  FUN_10004950();
  return;
}



/* ==== FUN_10009ac2 @ 10009ac2 ==== 
 * signature: undefined FUN_10009ac2(void)
 * body: 10009ac2-10009ac2
 */

void FUN_10009ac2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac3 @ 10009ac3 ==== 
 * signature: undefined FUN_10009ac3(void)
 * body: 10009ac3-10009ac3
 */

void FUN_10009ac3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac4 @ 10009ac4 ==== 
 * signature: undefined FUN_10009ac4(void)
 * body: 10009ac4-10009ac4
 */

void FUN_10009ac4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac5 @ 10009ac5 ==== 
 * signature: undefined FUN_10009ac5(void)
 * body: 10009ac5-10009ac5
 */

void FUN_10009ac5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac6 @ 10009ac6 ==== 
 * signature: undefined FUN_10009ac6(void)
 * body: 10009ac6-10009ac6
 */

void FUN_10009ac6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac7 @ 10009ac7 ==== 
 * signature: undefined FUN_10009ac7(void)
 * body: 10009ac7-10009ac7
 */

void FUN_10009ac7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac8 @ 10009ac8 ==== 
 * signature: undefined FUN_10009ac8(void)
 * body: 10009ac8-10009ac8
 */

void FUN_10009ac8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ac9 @ 10009ac9 ==== 
 * signature: undefined FUN_10009ac9(void)
 * body: 10009ac9-10009ac9
 */

void FUN_10009ac9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009aca @ 10009aca ==== 
 * signature: undefined FUN_10009aca(void)
 * body: 10009aca-10009aca
 */

void FUN_10009aca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009acb @ 10009acb ==== 
 * signature: undefined FUN_10009acb(void)
 * body: 10009acb-10009acb
 */

void FUN_10009acb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009acc @ 10009acc ==== 
 * signature: undefined FUN_10009acc(void)
 * body: 10009acc-10009acc
 */

void FUN_10009acc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009acd @ 10009acd ==== 
 * signature: undefined FUN_10009acd(void)
 * body: 10009acd-10009acd
 */

void FUN_10009acd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ace @ 10009ace ==== 
 * signature: undefined FUN_10009ace(void)
 * body: 10009ace-10009ace
 */

void FUN_10009ace(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009acf @ 10009acf ==== 
 * signature: undefined FUN_10009acf(void)
 * body: 10009acf-10009acf
 */

void FUN_10009acf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009ad0 @ 10009ad0 ==== 
 * signature: undefined __fastcall FUN_10009ad0(int param_1)
 * body: 10009ad0-10009aeb
 */

void __fastcall FUN_10009ad0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_100059f0(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ==== FUN_10009af0 @ 10009af0 ==== 
 * signature: undefined4 __thiscall FUN_10009af0(void * this, int param_1, undefined4 param_2)
 * body: 10009af0-10009bdc
 */

undefined4 __thiscall FUN_10009af0(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [392];
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009bdd;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0;
  if ((param_1 < 0) || (*(int *)this < param_1)) {
    FUN_10004bc0(local_1a4,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x4d,0x800407d8);
    __CxxThrowException_8(local_1a4,&DAT_100174c8);
  }
  local_1c = (**(code **)(*local_14 + 0x5c))
                       (local_14,*(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  local_8 = 0xffffffff;
  FUN_10009be7();
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ==== FUN_10009bdd @ 10009bdd ==== 
 * signature: undefined __cdecl FUN_10009bdd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009bdd-10009be6
 */

void __cdecl
FUN_10009bdd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009be7 @ 10009be7 ==== 
 * signature: undefined __stdcall FUN_10009be7(void)
 * body: 10009be7-10009bee
 */

void FUN_10009be7(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009bf0 @ 10009bf0 ==== 
 * signature: undefined __stdcall FUN_10009bf0(undefined4 param_1, undefined4 param_2)
 * body: 10009bf0-10009cc1
 */

void FUN_10009bf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009cc2;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0;
  iVar2 = (**(code **)(*local_14 + 0x20))(local_14,param_1,param_2);
  if (iVar2 != 0) {
    FUN_10004640(local_1a4,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x79,iVar2);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0xffffffff;
  FUN_10009ccc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_10009cc2 @ 10009cc2 ==== 
 * signature: undefined __cdecl FUN_10009cc2(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009cc2-10009ccb
 */

void __cdecl
FUN_10009cc2(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009ccc @ 10009ccc ==== 
 * signature: undefined __stdcall FUN_10009ccc(void)
 * body: 10009ccc-10009cd3
 */

void FUN_10009ccc(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10009ce0 @ 10009ce0 ==== 
 * signature: undefined4 __stdcall FUN_10009ce0(undefined4 * param_1)
 * body: 10009ce0-10009d01
 */

undefined4 FUN_10009ce0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  param_1[3] = 0x32;
  *param_1 = 0x34;
  return 0;
}



/* ==== FUN_10009d10 @ 10009d10 ==== 
 * signature: undefined4 __stdcall FUN_10009d10(undefined4 * param_1)
 * body: 10009d10-10009d31
 */

undefined4 FUN_10009d10(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  param_1[3] = 0x33;
  *param_1 = 0x34;
  return 0;
}



/* ==== FUN_10009d40 @ 10009d40 ==== 
 * signature: undefined4 __stdcall FUN_10009d40(undefined4 * param_1, char param_2)
 * body: 10009d40-10009d6a
 */

undefined4 FUN_10009d40(undefined4 *param_1,char param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  *param_1 = 0x34;
  param_1[3] = (-(uint)(param_2 == '\0') & 0xfffffffe) + 0x36;
  return 0;
}



/* ==== FUN_10009d70 @ 10009d70 ==== 
 * signature: undefined4 __stdcall FUN_10009d70(undefined4 * param_1, char param_2)
 * body: 10009d70-10009d9a
 */

undefined4 FUN_10009d70(undefined4 *param_1,char param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  *param_1 = 0x34;
  param_1[3] = (-(uint)(param_2 == '\0') & 0xfffffffe) + 0x37;
  return 0;
}



/* ==== FUN_10009da0 @ 10009da0 ==== 
 * signature: undefined4 __stdcall FUN_10009da0(undefined4 * param_1, undefined4 param_2, char param_3, short param_4)
 * body: 10009da0-10009e21;10009e2a-10009e84;10009e9f-10009eb0
 */

undefined4 FUN_10009da0(undefined4 *param_1,undefined4 param_2,char param_3,short param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar1;
  undefined1 local_38 [24];
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009e8d;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = 0x80040001;
  }
  else {
    if (param_4 == 1) {
      uVar1 = 0;
      param_1[3] = 0x85;
      FUN_10008270(local_38,param_1 + 1,0);
      local_8 = 0;
      FUN_10008c10(uVar1);
      local_8 = 0xffffffff;
      FUN_10009e22();
    }
    else if (param_4 == 2) {
      param_1[3] = 0x84;
    }
    else if (param_4 == 3) {
      param_1[3] = 0x82;
    }
    else {
      param_1[3] = 0x83;
    }
    param_1[6] = param_2;
    *param_1 = 0x34;
    if (param_3 == '\0') {
      local_20 = 0;
    }
    else {
      FUN_10006b60(local_1c,param_1 + 4,0);
      local_8 = 2;
      local_20 = FUN_100073f0(local_1c,9);
      local_8 = 0xffffffff;
      FUN_10009e97();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ==== FUN_10009e22 @ 10009e22 ==== 
 * signature: undefined __stdcall FUN_10009e22(void)
 * body: 10009e22-10009e29
 */

void FUN_10009e22(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_10009e85 @ 10009e85 ==== 
 * signature: undefined __stdcall FUN_10009e85(void)
 * body: 10009e85-10009e8c
 */

void FUN_10009e85(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10009e8d @ 10009e8d ==== 
 * signature: undefined __cdecl FUN_10009e8d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009e8d-10009e96
 */

void __cdecl
FUN_10009e8d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009e97 @ 10009e97 ==== 
 * signature: undefined __stdcall FUN_10009e97(void)
 * body: 10009e97-10009e9e
 */

void FUN_10009e97(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_10009ec0 @ 10009ec0 ==== 
 * signature: undefined4 __stdcall FUN_10009ec0(int param_1)
 * body: 10009ec0-10009f09
 */

undefined4 FUN_10009ec0(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009f12;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,param_1 + 4,1);
  local_8 = 0xffffffff;
  FUN_10009f0a();
  *unaff_FS_OFFSET = local_10;
  return 0;
}



/* ==== FUN_10009f0a @ 10009f0a ==== 
 * signature: undefined __stdcall FUN_10009f0a(void)
 * body: 10009f0a-10009f11
 */

void FUN_10009f0a(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_10009f12 @ 10009f12 ==== 
 * signature: undefined __cdecl FUN_10009f12(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10009f12-10009f1b
 */

void __cdecl
FUN_10009f12(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10009f20 @ 10009f20 ==== 
 * signature: undefined4 __stdcall FUN_10009f20(int param_1)
 * body: 10009f20-10009f3b
 */

undefined4 FUN_10009f20(int param_1)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_10009f40 @ 10009f40 ==== 
 * signature: undefined4 __stdcall FUN_10009f40(int param_1)
 * body: 10009f40-10009f5b
 */

undefined4 FUN_10009f40(int param_1)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_10009f60 @ 10009f60 ==== 
 * signature: int __stdcall FUN_10009f60(undefined4 * param_1, undefined4 param_2, char param_3, char param_4, int param_5)
 * body: 10009f60-1000a04c
 */

int FUN_10009f60(undefined4 *param_1,undefined4 param_2,char param_3,char param_4,int param_5)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  int iVar1;
  undefined1 local_38 [24];
  int local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a05d;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = -0x7ffbffff;
  }
  else {
    if (param_3 == '\0') {
      param_1[3] = 0x46;
    }
    else {
      param_1[3] = 0x28;
    }
    iVar1 = 0;
    *param_1 = 0x34;
    this = FUN_10008270(local_38,param_1 + 1,0);
    local_8 = 0;
    FUN_100085a0(this,param_2,iVar1);
    local_8 = 0xffffffff;
    FUN_1000a067();
    FUN_10006b60(local_1c,param_1 + 4,0);
    local_8 = 2;
    if (param_4 != '\0') {
      local_20 = FUN_100073f0(local_1c,9);
      if (local_20 != 0) {
        local_8 = 0xffffffff;
        FUN_1000a055();
        goto LAB_10009f86;
      }
    }
    local_20 = FUN_10007400(local_1c,param_5);
    local_8 = 0xffffffff;
    FUN_1000a055();
  }
LAB_10009f86:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}



/* ==== FUN_1000a04d @ 1000a04d ==== 
 * signature: undefined __stdcall FUN_1000a04d(void)
 * body: 1000a04d-1000a054
 */

void FUN_1000a04d(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000a055 @ 1000a055 ==== 
 * signature: undefined __stdcall FUN_1000a055(void)
 * body: 1000a055-1000a05c
 */

void FUN_1000a055(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a05d @ 1000a05d ==== 
 * signature: undefined __cdecl FUN_1000a05d(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a05d-1000a066
 */

void __cdecl
FUN_1000a05d(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a067 @ 1000a067 ==== 
 * signature: undefined __stdcall FUN_1000a067(void)
 * body: 1000a067-1000a06e
 */

void FUN_1000a067(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000a070 @ 1000a070 ==== 
 * signature: undefined4 __stdcall FUN_1000a070(int param_1)
 * body: 1000a070-1000a0ca;1000a0d3-1000a105
 */

undefined4 FUN_1000a070(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a10e;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) {
    uVar1 = 0x80040001;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0x28) {
      FUN_10008270(local_38,param_1 + 4,1);
      local_8 = 0xffffffff;
      FUN_1000a0cb();
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    FUN_10006b60(local_1c,param_1 + 0x10,1);
    local_8 = 0xffffffff;
    FUN_1000a118();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ==== FUN_1000a0cb @ 1000a0cb ==== 
 * signature: undefined __stdcall FUN_1000a0cb(void)
 * body: 1000a0cb-1000a0d2
 */

void FUN_1000a0cb(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000a106 @ 1000a106 ==== 
 * signature: undefined __stdcall FUN_1000a106(void)
 * body: 1000a106-1000a10d
 */

void FUN_1000a106(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000a10e @ 1000a10e ==== 
 * signature: undefined __cdecl FUN_1000a10e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a10e-1000a117
 */

void __cdecl
FUN_1000a10e(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a118 @ 1000a118 ==== 
 * signature: undefined __stdcall FUN_1000a118(void)
 * body: 1000a118-1000a11f
 */

void FUN_1000a118(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a120 @ 1000a120 ==== 
 * signature: undefined4 __stdcall FUN_1000a120(undefined4 * param_1, char param_2)
 * body: 1000a120-1000a15b
 */

undefined4 FUN_1000a120(undefined4 *param_1,char param_2)

{
  undefined *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  *param_1 = 0x34;
  param_1[3] = (-(uint)(param_2 == '\0') & 2) + 1;
  puVar1 = &DAT_10018da8;
  if (param_2 == '\0') {
    puVar1 = &DAT_10018da0;
  }
  param_1[6] = puVar1;
  return 0;
}



/* ==== FUN_1000a160 @ 1000a160 ==== 
 * signature: undefined4 __stdcall FUN_1000a160(int param_1)
 * body: 1000a160-1000a17b
 */

undefined4 FUN_1000a160(int param_1)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_1000a180 @ 1000a180 ==== 
 * signature: int __stdcall FUN_1000a180(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char param_5, char param_6, int param_7, int param_8, uint param_9)
 * body: 1000a180-1000a410
 */

int FUN_1000a180(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                char param_5,char param_6,int param_7,int param_8,uint param_9)

{
  char cVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined1 local_70 [28];
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  undefined1 local_2c [24];
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a439;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_14 = -0x7ffbffff;
  }
  else {
    *param_1 = 0x34;
    param_1[3] = 0x5a;
    uVar3 = param_4;
    FUN_10008270(local_2c,param_1 + 1,0);
    local_8 = 0;
    FUN_10008c10(uVar3);
    local_8 = 0xffffffff;
    FUN_1000a443();
    FUN_10006b60(local_54,param_1 + 4,0);
    local_8 = 2;
    local_48 = 0;
    local_44 = 0;
    FUN_10006b60(local_38,&local_48,1);
    local_8._0_1_ = 4;
    local_14 = FUN_1000aed0(local_38,&param_2);
    if (local_14 == 0) {
      local_14 = FUN_1000af90(local_38,&param_3);
      if (local_14 == 0) {
        iVar2 = 0;
        if (param_7 != 0) {
          local_14 = FUN_1000b050(local_38,&param_7);
          iVar2 = local_14;
          if (local_14 != 0) {
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_1000a421();
            local_8 = 0xffffffff;
            FUN_1000a431();
            goto LAB_1000a1a7;
          }
        }
        local_14 = iVar2;
        if ((param_9 & 0x7fffffff) != 0 || param_8 != 0) {
          local_14 = FUN_1000b110(local_38,&param_8);
          if (local_14 != 0) {
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_1000a421();
            local_8 = 0xffffffff;
            FUN_1000a431();
            goto LAB_1000a1a7;
          }
        }
        local_14 = FUN_10007440(local_54,&local_48);
        cVar1 = param_5;
        if (local_14 == 0) {
          if ((param_5 != '\0') || (iVar2 = 0, param_6 != '\0')) {
            local_40 = 0;
            local_3c = 0;
            FUN_100081f0(local_70,&local_40,1);
            local_8._0_1_ = 5;
            if (cVar1 != '\0') {
              local_14 = FUN_10008250(local_70,'\x01');
            }
            if (local_14 != 0) {
              local_8._0_1_ = 4;
              FUN_1000a411();
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_1000a421();
              local_8 = 0xffffffff;
              FUN_1000a431();
              goto LAB_1000a1a7;
            }
            if (param_6 != '\0') {
              FUN_10008260(local_70,'\x01');
            }
            local_14 = FUN_10007470(local_54,&local_40);
            local_8._0_1_ = 4;
            if (local_14 != 0) {
              FUN_1000a411();
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_1000a421();
              local_8 = 0xffffffff;
              FUN_1000a431();
              goto LAB_1000a1a7;
            }
            FUN_1000a411();
            iVar2 = local_14;
          }
          local_14 = iVar2;
          local_8 = CONCAT31(local_8._1_3_,2);
          FUN_1000a421();
          local_8 = 0xffffffff;
          FUN_1000a431();
          local_14 = 0;
        }
        else {
          local_8 = CONCAT31(local_8._1_3_,2);
          FUN_1000a421();
          local_8 = 0xffffffff;
          FUN_1000a431();
        }
      }
      else {
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_1000a421();
        local_8 = 0xffffffff;
        FUN_1000a431();
      }
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_1000a421();
      local_8 = 0xffffffff;
      FUN_1000a431();
    }
  }
LAB_1000a1a7:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000a411 @ 1000a411 ==== 
 * signature: undefined __stdcall FUN_1000a411(void)
 * body: 1000a411-1000a418
 */

void FUN_1000a411(void)

{
  FUN_1000a4a0();
  return;
}



/* ==== FUN_1000a419 @ 1000a419 ==== 
 * signature: undefined __stdcall FUN_1000a419(void)
 * body: 1000a419-1000a420
 */

void FUN_1000a419(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000a421 @ 1000a421 ==== 
 * signature: undefined __stdcall FUN_1000a421(void)
 * body: 1000a421-1000a428
 */

void FUN_1000a421(void)

{
  FUN_1000a450();
  return;
}



/* ==== FUN_1000a429 @ 1000a429 ==== 
 * signature: undefined __stdcall FUN_1000a429(void)
 * body: 1000a429-1000a430
 */

void FUN_1000a429(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x50));
  return;
}



/* ==== FUN_1000a431 @ 1000a431 ==== 
 * signature: undefined __stdcall FUN_1000a431(void)
 * body: 1000a431-1000a438
 */

void FUN_1000a431(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a439 @ 1000a439 ==== 
 * signature: undefined __cdecl FUN_1000a439(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a439-1000a442
 */

void __cdecl
FUN_1000a439(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a443 @ 1000a443 ==== 
 * signature: undefined __stdcall FUN_1000a443(void)
 * body: 1000a443-1000a44a
 */

void FUN_1000a443(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_1000a450 @ 1000a450 ==== 
 * signature: undefined __stdcall FUN_1000a450(void)
 * body: 1000a450-1000a486
 */

void FUN_1000a450(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a487;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000a491();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000a487 @ 1000a487 ==== 
 * signature: undefined __cdecl FUN_1000a487(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a487-1000a490
 */

void __cdecl
FUN_1000a487(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a491 @ 1000a491 ==== 
 * signature: undefined __stdcall FUN_1000a491(void)
 * body: 1000a491-1000a498
 */

void FUN_1000a491(void)

{
  int unaff_EBP;
  
  FUN_100070a0(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000a4a0 @ 1000a4a0 ==== 
 * signature: undefined __stdcall FUN_1000a4a0(void)
 * body: 1000a4a0-1000a4d6
 */

void FUN_1000a4a0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a4d7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000a4e1();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000a4d7 @ 1000a4d7 ==== 
 * signature: undefined __cdecl FUN_1000a4d7(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a4d7-1000a4e0
 */

void __cdecl
FUN_1000a4d7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a4e1 @ 1000a4e1 ==== 
 * signature: undefined __stdcall FUN_1000a4e1(void)
 * body: 1000a4e1-1000a4e8
 */

void FUN_1000a4e1(void)

{
  FUN_10002b55();
  return;
}



/* ==== FUN_1000a4f0 @ 1000a4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000a4f0(int param_1)
 * body: 1000a4f0-1000a563
 */

undefined4 FUN_1000a4f0(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [16];
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a574;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) {
    uVar1 = 0x80040001;
  }
  else {
    FUN_10008270(local_2c,param_1 + 4,1);
    local_8 = 0xffffffff;
    FUN_1000a57e();
    FUN_10006b60(local_1c,param_1 + 0x10,1);
    local_8 = 0xffffffff;
    FUN_1000a56c();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ==== FUN_1000a564 @ 1000a564 ==== 
 * signature: undefined __stdcall FUN_1000a564(void)
 * body: 1000a564-1000a56b
 */

void FUN_1000a564(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000a56c @ 1000a56c ==== 
 * signature: undefined __stdcall FUN_1000a56c(void)
 * body: 1000a56c-1000a573
 */

void FUN_1000a56c(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a574 @ 1000a574 ==== 
 * signature: undefined __cdecl FUN_1000a574(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a574-1000a57d
 */

void __cdecl
FUN_1000a574(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a57e @ 1000a57e ==== 
 * signature: undefined __stdcall FUN_1000a57e(void)
 * body: 1000a57e-1000a585
 */

void FUN_1000a57e(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_1000a590 @ 1000a590 ==== 
 * signature: undefined4 __stdcall FUN_1000a590(undefined4 * param_1, char param_2)
 * body: 1000a590-1000a60c;1000a627-1000a638
 */

undefined4 FUN_1000a590(undefined4 *param_1,char param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a615;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_14 = 0x80040001;
  }
  else {
    param_1[3] = 0x1e;
    param_1[6] = s_Popup_10018db0;
    *param_1 = 0x34;
    if (param_2 == '\0') {
      local_14 = 0;
    }
    else {
      FUN_10006b60(local_20,param_1 + 4,0);
      local_8 = 1;
      local_14 = FUN_10007410(local_20,9);
      local_8 = 0xffffffff;
      FUN_1000a61f();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000a60d @ 1000a60d ==== 
 * signature: undefined __stdcall FUN_1000a60d(void)
 * body: 1000a60d-1000a614
 */

void FUN_1000a60d(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_1000a615 @ 1000a615 ==== 
 * signature: undefined __cdecl FUN_1000a615(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a615-1000a61e
 */

void __cdecl
FUN_1000a615(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a61f @ 1000a61f ==== 
 * signature: undefined __stdcall FUN_1000a61f(void)
 * body: 1000a61f-1000a626
 */

void FUN_1000a61f(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a640 @ 1000a640 ==== 
 * signature: int __stdcall FUN_1000a640(int param_1, undefined4 * param_2, int param_3)
 * body: 1000a640-1000a722;1000a745-1000a75c
 */

int FUN_1000a640(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_44 [28];
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a733;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = 0;
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == 0)) {
    local_14 = -0x7ffbffff;
  }
  else {
    local_14 = 0;
    local_1c = 0;
    local_18 = 0;
    FUN_10006b60(local_28,param_1 + 0x10,0);
    local_8 = 1;
    FUN_10007420(local_28,&local_1c);
    FUN_10007480(local_44,&local_1c,1);
    local_8._0_1_ = 2;
    iVar1 = local_14;
    if (0 < param_3) {
      do {
        local_14 = iVar1;
        local_14 = FUN_100074e0(local_44,*param_2);
        if (local_14 != 0) break;
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 1;
        iVar1 = 0;
      } while (iVar2 < param_3);
    }
    if (local_14 == 0) {
      local_14 = FUN_10007430(local_28,&local_1c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000a723();
      local_8 = 0xffffffff;
      FUN_1000a73d();
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_1000a723();
      local_8 = 0xffffffff;
      FUN_1000a73d();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000a723 @ 1000a723 ==== 
 * signature: undefined __stdcall FUN_1000a723(void)
 * body: 1000a723-1000a72a
 */

void FUN_1000a723(void)

{
  FUN_10002b90();
  return;
}



/* ==== FUN_1000a72b @ 1000a72b ==== 
 * signature: undefined __stdcall FUN_1000a72b(void)
 * body: 1000a72b-1000a732
 */

void FUN_1000a72b(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x24));
  return;
}



/* ==== FUN_1000a733 @ 1000a733 ==== 
 * signature: undefined __cdecl FUN_1000a733(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a733-1000a73c
 */

void __cdecl
FUN_1000a733(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a73d @ 1000a73d ==== 
 * signature: undefined __stdcall FUN_1000a73d(void)
 * body: 1000a73d-1000a744
 */

void FUN_1000a73d(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a760 @ 1000a760 ==== 
 * signature: undefined4 __stdcall FUN_1000a760(int param_1)
 * body: 1000a760-1000a7d3
 */

undefined4 FUN_1000a760(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [16];
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a7e4;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) {
    uVar1 = 0x80040001;
  }
  else {
    FUN_10008270(local_2c,param_1 + 4,1);
    local_8 = 0xffffffff;
    FUN_1000a7ee();
    FUN_10006b60(local_1c,param_1 + 0x10,1);
    local_8 = 0xffffffff;
    FUN_1000a7dc();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ==== FUN_1000a7d4 @ 1000a7d4 ==== 
 * signature: undefined __stdcall FUN_1000a7d4(void)
 * body: 1000a7d4-1000a7db
 */

void FUN_1000a7d4(void)

{
  int unaff_EBP;
  
  FUN_100070a0((undefined4 *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_1000a7dc @ 1000a7dc ==== 
 * signature: undefined __stdcall FUN_1000a7dc(void)
 * body: 1000a7dc-1000a7e3
 */

void FUN_1000a7dc(void)

{
  FUN_10002b1a();
  return;
}



/* ==== FUN_1000a7e4 @ 1000a7e4 ==== 
 * signature: undefined __cdecl FUN_1000a7e4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000a7e4-1000a7ed
 */

void __cdecl
FUN_1000a7e4(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a7ee @ 1000a7ee ==== 
 * signature: undefined __stdcall FUN_1000a7ee(void)
 * body: 1000a7ee-1000a7f5
 */

void FUN_1000a7ee(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x28));
  return;
}



/* ==== FUN_1000a800 @ 1000a800 ==== 
 * signature: undefined4 __stdcall FUN_1000a800(int param_1)
 * body: 1000a800-1000a874
 */

undefined4 FUN_1000a800(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x80040001;
  }
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
  case 3:
    uVar1 = FUN_1000a160(param_1);
    return uVar1;
  case 10:
    uVar1 = FUN_10009f20(param_1);
    return uVar1;
  case 0xb:
    uVar1 = FUN_10009f40(param_1);
    return uVar1;
  case 0x1e:
    uVar1 = FUN_1000a760(param_1);
    return uVar1;
  case 0x28:
  case 0x46:
    uVar1 = FUN_1000a070(param_1);
    return uVar1;
  case 0x5a:
  case 0x5b:
  case 100:
  case 0x65:
    uVar1 = FUN_1000a4f0(param_1);
    return uVar1;
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
    uVar1 = FUN_10009ec0(param_1);
  }
  return uVar1;
}



/* ==== FUN_1000a875 @ 1000a875 ==== 
 * signature: undefined __fastcall FUN_1000a875(char * param_1, char param_2, undefined4 param_3, undefined4 param_4, int param_5, byte * param_6, int param_7, char * param_8)
 * body: 1000a875-1000a877
 */

void __fastcall
FUN_1000a875(char *param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5,
            byte *param_6,int param_7,char *param_8)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  undefined3 uVar8;
  uint *puVar7;
  char cVar9;
  int unaff_EBX;
  byte *unaff_EDI;
  byte in_CF;
  byte in_AF;
  byte *unaff_retaddr;
  char *pcVar3;
  
  bVar5 = (byte)in_EAX;
  cVar2 = bVar5 + (9 < (bVar5 & 0xf) | in_AF) * -6 + (0x99 < bVar5 | in_CF) * -0x60;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  *unaff_EDI = *unaff_EDI + (char)((uint)param_1 >> 8);
  *param_1 = *param_1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x58) = *(char *)(unaff_EBX + -0x58) + cVar2;
  *pcVar3 = *pcVar3 + param_2;
  unaff_EDI[-0x58] = unaff_EDI[-0x58] + param_2;
  *pcVar3 = *pcVar3 + param_2;
  param_1[-0x58] = param_1[-0x58] + (char)((uint)in_EAX >> 8);
  *pcVar3 = *pcVar3 + param_2;
  *(char *)(param_5 + -0x58) = *(char *)(param_5 + -0x58) + (char)((uint)param_7 >> 8);
  cVar2 = *param_8;
  cVar9 = (char)param_6;
  *param_8 = *param_8 + cVar9;
  if (SCARRY1(cVar2,cVar9)) {
    *param_8 = *param_8 + cVar9;
    *param_6 = *param_6 + (byte)param_7;
    *(int *)param_6 = *(int *)param_6 + param_7;
    iVar6 = CONCAT31((int3)((uint)param_7 >> 8),(byte)param_7 | *param_6 | *param_6) +
            *(int *)param_6;
    uVar8 = (undefined3)((uint)iVar6 >> 8);
    bVar5 = (byte)iVar6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6
            | *param_6;
    iVar6 = CONCAT31((int3)((uint)param_8 >> 8),
                     (byte)param_8 | *param_6 | param_6[CONCAT31(uVar8,bVar5)]) + 0xa0a0a0a;
    pbVar4 = (byte *)CONCAT31((int3)((uint)iVar6 >> 8),(byte)iVar6 | *unaff_retaddr | *unaff_EDI);
    bVar5 = bVar5 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
            *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
            *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
            *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6;
    *pbVar4 = *pbVar4 | bVar5;
    puVar7 = (uint *)CONCAT31(uVar8,bVar5 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
                                    *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6
                                    | *param_6 | *param_6 | *param_6);
    *puVar7 = *puVar7 | (uint)puVar7;
    *puVar7 = *puVar7 | (uint)puVar7;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}



/* ==== FUN_1000a930 @ 1000a930 ==== 
 * signature: undefined4 __stdcall FUN_1000a930(int param_1, undefined4 * param_2)
 * body: 1000a930-1000a955
 */

undefined4 FUN_1000a930(int param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && (param_1 != 0)) {
    *param_2 = 5;
    param_2[1] = param_1;
    return 0;
  }
  return 0x80040001;
}



/* ==== FUN_1000a960 @ 1000a960 ==== 
 * signature: undefined4 __stdcall FUN_1000a960(int param_1, undefined4 * param_2)
 * body: 1000a960-1000aa31;1000aa44-1000aa58
 */

undefined4 FUN_1000a960(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000aa32;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0x80040001;
  }
  else {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x28))(local_14,param_1,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000aa3c();
    if (local_1c == 5) {
      uVar2 = 0;
      *param_2 = *(undefined4 *)(param_1 + 4);
    }
    else {
      *param_2 = 0;
      uVar2 = 0x800407ef;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ==== FUN_1000aa32 @ 1000aa32 ==== 
 * signature: undefined __cdecl FUN_1000aa32(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000aa32-1000aa3b
 */

void __cdecl
FUN_1000aa32(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000aa3c @ 1000aa3c ==== 
 * signature: undefined __stdcall FUN_1000aa3c(void)
 * body: 1000aa3c-1000aa43
 */

void FUN_1000aa3c(void)

{
  int unaff_EBP;
  
  FUN_10002788((undefined4 *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000aa60 @ 1000aa60 ==== 
 * signature: undefined4 * __fastcall FUN_1000aa60(undefined4 * param_1)
 * body: 1000aa60-1000aaff
 */

undefined4 * __fastcall FUN_1000aa60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_19c [392];
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ab00;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10015268;
  param_1[1] = 0;
  local_14 = (undefined4 *)FUN_10005790(4);
  if (local_14 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *local_14 = &PTR_FUN_10015270;
    puVar1 = local_14;
  }
  local_8 = 0xffffffff;
  param_1[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10004640(local_19c,s_Interface_Missing__10018030,s____source_MuiHelpr_cpp_10018db8,0x65,
                 0x80040014);
    __CxxThrowException_8(local_19c,&DAT_10016128);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ==== FUN_1000ab00 @ 1000ab00 ==== 
 * signature: undefined __cdecl FUN_1000ab00(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ab00-1000ab09
 */

void __cdecl
FUN_1000ab00(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ab0a @ 1000ab0a ==== 
 * signature: undefined __stdcall FUN_1000ab0a(void)
 * body: 1000ab0a-1000ab16
 */

void FUN_1000ab0a(void)

{
  int unaff_EBP;
  
  FUN_100059f0(*(int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_1000ab17 @ 1000ab17 ==== 
 * signature: undefined FUN_1000ab17(void)
 * body: 1000ab17-1000ab17
 */

void FUN_1000ab17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab18 @ 1000ab18 ==== 
 * signature: undefined FUN_1000ab18(void)
 * body: 1000ab18-1000ab18
 */

void FUN_1000ab18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab19 @ 1000ab19 ==== 
 * signature: undefined FUN_1000ab19(void)
 * body: 1000ab19-1000ab19
 */

void FUN_1000ab19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab1a @ 1000ab1a ==== 
 * signature: undefined FUN_1000ab1a(void)
 * body: 1000ab1a-1000ab1a
 */

void FUN_1000ab1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab1b @ 1000ab1b ==== 
 * signature: undefined FUN_1000ab1b(void)
 * body: 1000ab1b-1000ab1b
 */

void FUN_1000ab1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab1c @ 1000ab1c ==== 
 * signature: undefined FUN_1000ab1c(void)
 * body: 1000ab1c-1000ab1c
 */

void FUN_1000ab1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab1d @ 1000ab1d ==== 
 * signature: undefined FUN_1000ab1d(void)
 * body: 1000ab1d-1000ab1d
 */

void FUN_1000ab1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab1e @ 1000ab1e ==== 
 * signature: undefined FUN_1000ab1e(void)
 * body: 1000ab1e-1000ab1e
 */

void FUN_1000ab1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab1f @ 1000ab1f ==== 
 * signature: undefined FUN_1000ab1f(void)
 * body: 1000ab1f-1000ab1f
 */

void FUN_1000ab1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab20 @ 1000ab20 ==== 
 * signature: undefined4 * __thiscall FUN_1000ab20(void * this, byte param_1)
 * body: 1000ab20-1000ab3d
 */

undefined4 * __thiscall FUN_1000ab20(void *this,byte param_1)

{
  FUN_1000ab40(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_1000ab40 @ 1000ab40 ==== 
 * signature: undefined __fastcall FUN_1000ab40(undefined4 * param_1)
 * body: 1000ab40-1000ab46
 */

void __fastcall FUN_1000ab40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10015268;
  return;
}



/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: undefined4 * __fastcall FUN_1000ab50(undefined4 * param_1)
 * body: 1000ab50-1000abc6
 */

undefined4 * __fastcall FUN_1000ab50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000abcd;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10015278;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  piVar1 = (int *)FUN_10005780();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,DAT_100180d8,param_1 + 2);
    param_1[1] = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ==== FUN_1000abc7 @ 1000abc7 ==== 
 * signature: undefined4 __stdcall FUN_1000abc7(void)
 * body: 1000abc7-1000abcc
 */

undefined4 FUN_1000abc7(void)

{
  return 0x1000abb3;
}



/* ==== FUN_1000abcd @ 1000abcd ==== 
 * signature: undefined __cdecl FUN_1000abcd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000abcd-1000abd6
 */

void __cdecl
FUN_1000abcd(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000abe0 @ 1000abe0 ==== 
 * signature: undefined4 * __thiscall FUN_1000abe0(void * this, byte param_1)
 * body: 1000abe0-1000abfd
 */

undefined4 * __thiscall FUN_1000abe0(void *this,byte param_1)

{
  FUN_1000ac00(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_1000ac00 @ 1000ac00 ==== 
 * signature: undefined __fastcall FUN_1000ac00(undefined4 * param_1)
 * body: 1000ac00-1000ac60
 */

void __fastcall FUN_1000ac00(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ac67;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10015278;
  local_8 = 0;
  piVar1 = (int *)FUN_10005780();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100180d8,param_1[2]);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000ac61 @ 1000ac61 ==== 
 * signature: undefined4 __stdcall FUN_1000ac61(void)
 * body: 1000ac61-1000ac66
 */

undefined4 FUN_1000ac61(void)

{
  return 0x1000ac51;
}



/* ==== FUN_1000ac67 @ 1000ac67 ==== 
 * signature: undefined __cdecl FUN_1000ac67(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ac67-1000ac70
 */

void __cdecl
FUN_1000ac67(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ac80 @ 1000ac80 ==== 
 * signature: undefined4 * __fastcall FUN_1000ac80(undefined4 * param_1)
 * body: 1000ac80-1000ad3a
 */

undefined4 * __fastcall FUN_1000ac80(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ad41;
  *unaff_FS_OFFSET = &local_10;
  param_1[1] = 0;
  param_1[3] = 0;
  puVar4 = param_1 + 4;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1001527c;
  *puVar4 = 0;
  local_8 = 0;
  piVar2 = (int *)FUN_10005780();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10014a58,&DAT_10014a68,param_1 + 3);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,puVar4);
    uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*puVar4,param_1 + 2);
    param_1[1] = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ==== FUN_1000ad3b @ 1000ad3b ==== 
 * signature: undefined4 __stdcall FUN_1000ad3b(void)
 * body: 1000ad3b-1000ad40
 */

undefined4 FUN_1000ad3b(void)

{
  return 0x1000ad27;
}



/* ==== FUN_1000ad41 @ 1000ad41 ==== 
 * signature: undefined __cdecl FUN_1000ad41(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ad41-1000ad4a
 */

void __cdecl
FUN_1000ad41(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ad50 @ 1000ad50 ==== 
 * signature: undefined4 * __thiscall FUN_1000ad50(void * this, byte param_1)
 * body: 1000ad50-1000ad6d
 */

undefined4 * __thiscall FUN_1000ad50(void *this,byte param_1)

{
  FUN_1000ad70(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== FUN_1000ad70 @ 1000ad70 ==== 
 * signature: undefined __fastcall FUN_1000ad70(undefined4 * param_1)
 * body: 1000ad70-1000adda
 */

void __fastcall FUN_1000ad70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ade1;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_1001527c;
  local_8 = 0;
  piVar1 = (int *)FUN_10005780();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1[4],param_1[2]);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ==== FUN_1000addb @ 1000addb ==== 
 * signature: undefined4 __stdcall FUN_1000addb(void)
 * body: 1000addb-1000ade0
 */

undefined4 FUN_1000addb(void)

{
  return 0x1000adcb;
}



/* ==== FUN_1000ade1 @ 1000ade1 ==== 
 * signature: undefined __cdecl FUN_1000ade1(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000ade1-1000adea
 */

void __cdecl
FUN_1000ade1(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000adf0 @ 1000adf0 ==== 
 * signature: undefined1 __stdcall FUN_1000adf0(undefined4 param_1, undefined4 param_2)
 * body: 1000adf0-1000aeb0
 */

undefined1 FUN_1000adf0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined1 local_54 [28];
  undefined1 local_38 [28];
  undefined1 local_1c;
  byte *local_18;
  byte *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000aeb9;
  *unaff_FS_OFFSET = &local_10;
  local_18 = (byte *)0x0;
  local_14 = (byte *)0x0;
  FUN_10008270(local_38,param_1,0);
  local_8 = 0;
  FUN_10008270(local_54,param_2,0);
  local_8._0_1_ = 1;
  FUN_100087f0(local_38,&local_18);
  FUN_100087f0(local_54,&local_14);
  pbVar2 = local_18;
  pbVar4 = local_14;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_1000ae7e:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_1000ae83;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_1000ae7e;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_1000ae83:
  local_8 = (uint)local_8._1_3_ << 8;
  local_1c = iVar3 == 0;
  FUN_1000aeb1();
  local_8 = 0xffffffff;
  FUN_1000aec3();
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ==== FUN_1000aeb1 @ 1000aeb1 ==== 
 * signature: undefined __stdcall FUN_1000aeb1(void)
 * body: 1000aeb1-1000aeb8
 */

void FUN_1000aeb1(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x50));
  return;
}



/* ==== FUN_1000aeb9 @ 1000aeb9 ==== 
 * signature: undefined __cdecl FUN_1000aeb9(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000aeb9-1000aec2
 */

void __cdecl
FUN_1000aeb9(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000aec3 @ 1000aec3 ==== 
 * signature: undefined __stdcall FUN_1000aec3(void)
 * body: 1000aec3-1000aeca
 */

void FUN_1000aec3(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000aed0 @ 1000aed0 ==== 
 * signature: int __thiscall FUN_1000aed0(void * this, undefined4 * param_1)
 * body: 1000aed0-1000af7b
 */

int __thiscall FUN_1000aed0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000af7c;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  FUN_10008270(local_38,&local_1c,1);
  local_8 = 0;
  iVar1 = FUN_10007210(this,0x1c,&local_1c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  local_18 = 0;
  local_14 = FUN_10008c10(*param_1);
  if (local_14 == 0) {
    local_14 = FUN_10007300(this,0x1c,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000af86();
  }
  else {
    local_8 = 0xffffffff;
    FUN_1000af86();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000af7c @ 1000af7c ==== 
 * signature: undefined __cdecl FUN_1000af7c(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000af7c-1000af85
 */

void __cdecl
FUN_1000af7c(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000af86 @ 1000af86 ==== 
 * signature: undefined __stdcall FUN_1000af86(void)
 * body: 1000af86-1000af8d
 */

void FUN_1000af86(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000af90 @ 1000af90 ==== 
 * signature: int __thiscall FUN_1000af90(void * this, undefined4 * param_1)
 * body: 1000af90-1000b036
 */

int __thiscall FUN_1000af90(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b037;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  iVar1 = FUN_10007210(this,0x1d,&local_1c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  local_18 = 0;
  FUN_10008270(local_38,&local_1c,1);
  local_8 = 0;
  local_14 = FUN_10008c10(*param_1);
  if (local_14 == 0) {
    local_14 = FUN_10007300(this,0x1d,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000b041();
  }
  else {
    local_8 = 0xffffffff;
    FUN_1000b041();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000b037 @ 1000b037 ==== 
 * signature: undefined __cdecl FUN_1000b037(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b037-1000b040
 */

void __cdecl
FUN_1000b037(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000b041 @ 1000b041 ==== 
 * signature: undefined __stdcall FUN_1000b041(void)
 * body: 1000b041-1000b048
 */

void FUN_1000b041(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000b050 @ 1000b050 ==== 
 * signature: int __thiscall FUN_1000b050(void * this, undefined4 * param_1)
 * body: 1000b050-1000b0f6
 */

int __thiscall FUN_1000b050(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b0f7;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  iVar1 = FUN_10007210(this,0x1e,&local_1c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  local_18 = 0;
  FUN_10008270(local_38,&local_1c,1);
  local_8 = 0;
  local_14 = FUN_10008c10(*param_1);
  if (local_14 == 0) {
    local_14 = FUN_10007300(this,0x1e,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000b101();
  }
  else {
    local_8 = 0xffffffff;
    FUN_1000b101();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000b0f7 @ 1000b0f7 ==== 
 * signature: undefined __cdecl FUN_1000b0f7(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b0f7-1000b100
 */

void __cdecl
FUN_1000b0f7(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000b101 @ 1000b101 ==== 
 * signature: undefined __stdcall FUN_1000b101(void)
 * body: 1000b101-1000b108
 */

void FUN_1000b101(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== FUN_1000b110 @ 1000b110 ==== 
 * signature: int __thiscall FUN_1000b110(void * this, undefined4 * param_1)
 * body: 1000b110-1000b1ba
 */

int __thiscall FUN_1000b110(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b1bb;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  iVar1 = FUN_10007210(this,0x20,&local_1c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  local_18 = 0;
  FUN_10008270(local_38,&local_1c,1);
  local_8 = 0;
  local_14 = FUN_100089b0(*param_1,param_1[1]);
  if (local_14 == 0) {
    local_14 = FUN_10007300(this,0x20,&local_1c);
    local_8 = 0xffffffff;
    FUN_1000b1c5();
  }
  else {
    local_8 = 0xffffffff;
    FUN_1000b1c5();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_1000b1bb @ 1000b1bb ==== 
 * signature: undefined __cdecl FUN_1000b1bb(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b1bb-1000b1c4
 */

void __cdecl
FUN_1000b1bb(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000b1c5 @ 1000b1c5 ==== 
 * signature: undefined __stdcall FUN_1000b1c5(void)
 * body: 1000b1c5-1000b1cc
 */

void FUN_1000b1c5(void)

{
  int unaff_EBP;
  
  FUN_10008350((char *)(unaff_EBP + -0x34));
  return;
}



/* ==== type_info::~type_info @ 1000b1d0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 1000b1d0-1000b1fe
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10015284;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_1000c1a0(*(LPVOID *)(this + 4));
  }
  FUN_1000c0a0(0x1b);
  return;
}



/* ==== type_info::`scalar_deleting_destructor' @ 1000b200 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
 * body: 1000b200-1000b21d
 * note: Library Function - Single Match  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}



/* ==== _JumpToContinuation @ 1000b220 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 1000b220-1000b24d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x1000b24c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_1000b24e @ 1000b24e ==== 
 * signature: undefined __stdcall FUN_1000b24e(void)
 * body: 1000b24e-1000b254
 */

void FUN_1000b24e(void)

{
  return;
}



/* ==== FUN_1000b255 @ 1000b255 ==== 
 * signature: undefined FUN_1000b255(void)
 * body: 1000b255-1000b255
 */

void FUN_1000b255(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b256 @ 1000b256 ==== 
 * signature: undefined FUN_1000b256(void)
 * body: 1000b256-1000b256
 */

void FUN_1000b256(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b257 @ 1000b257 ==== 
 * signature: undefined FUN_1000b257(void)
 * body: 1000b257-1000b257
 */

void FUN_1000b257(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b258 @ 1000b258 ==== 
 * signature: undefined FUN_1000b258(void)
 * body: 1000b258-1000b258
 */

void FUN_1000b258(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b259 @ 1000b259 ==== 
 * signature: undefined FUN_1000b259(void)
 * body: 1000b259-1000b259
 */

void FUN_1000b259(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b25a @ 1000b25a ==== 
 * signature: undefined FUN_1000b25a(void)
 * body: 1000b25a-1000b25a
 */

void FUN_1000b25a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b25b @ 1000b25b ==== 
 * signature: undefined FUN_1000b25b(void)
 * body: 1000b25b-1000b25b
 */

void FUN_1000b25b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b25c @ 1000b25c ==== 
 * signature: undefined FUN_1000b25c(void)
 * body: 1000b25c-1000b25c
 */

void FUN_1000b25c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b25d @ 1000b25d ==== 
 * signature: undefined FUN_1000b25d(void)
 * body: 1000b25d-1000b25d
 */

void FUN_1000b25d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b25e @ 1000b25e ==== 
 * signature: undefined FUN_1000b25e(void)
 * body: 1000b25e-1000b25e
 */

void FUN_1000b25e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b25f @ 1000b25f ==== 
 * signature: undefined FUN_1000b25f(void)
 * body: 1000b25f-1000b25f
 */

void FUN_1000b25f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 1000b260 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 1000b260-1000b266
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b265. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 1000b270 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b270-1000b276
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
                    /* WARNING: Could not recover jumptable at 0x1000b275. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 1000b280 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b280-1000b286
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
                    /* WARNING: Could not recover jumptable at 0x1000b285. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 1000b290 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 1000b290-1000b2e0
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
  RtlUnwind(param_1,(PVOID)0x1000b2bc,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 1000b2f0 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b2f0-1000b32b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 1000b330 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 1000b330-1000b391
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
  local_10 = FUN_1000b3a0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_1000b3a0 @ 1000b3a0 ==== 
 * signature: undefined __cdecl FUN_1000b3a0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 1000b3a0-1000b3c8
 */

void __cdecl FUN_1000b3a0(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 1000b3d0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 1000b3d0-1000b4a2
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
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
  local_14 = 0x1000b469;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppEVar3 = &local_34;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 1000b4b0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 1000b4b0-1000b511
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
            ((pthreadlocinfo)param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000b50f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_1000b512 @ 1000b512 ==== 
 * signature: undefined4 __stdcall FUN_1000b512(void)
 * body: 1000b512-1000b51a
 */

undefined4 FUN_1000b512(void)

{
  return 1;
}



/* ==== FUN_1000b51b @ 1000b51b ==== 
 * signature: undefined FUN_1000b51b(void)
 * body: 1000b51b-1000b51b
 */

void FUN_1000b51b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b51c @ 1000b51c ==== 
 * signature: undefined FUN_1000b51c(void)
 * body: 1000b51c-1000b51c
 */

void FUN_1000b51c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b51d @ 1000b51d ==== 
 * signature: undefined FUN_1000b51d(void)
 * body: 1000b51d-1000b51d
 */

void FUN_1000b51d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b51e @ 1000b51e ==== 
 * signature: undefined FUN_1000b51e(void)
 * body: 1000b51e-1000b51e
 */

void FUN_1000b51e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b51f @ 1000b51f ==== 
 * signature: undefined FUN_1000b51f(void)
 * body: 1000b51f-1000b51f
 */

void FUN_1000b51f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __CxxThrowException@8 @ 1000b520 ==== 
 * signature: undefined __stdcall __CxxThrowException@8(undefined4 param_1, undefined4 param_2)
 * body: 1000b520-1000b566
 * note: Library Function - Single Match  __CxxThrowException@8  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 1998 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_10015288;
  pDVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_8 = param_1;
  local_4 = param_2;
  RaiseException(local_20[0],local_20[1],local_10,&local_c);
  return;
}



/* ==== FID_conflict:_memcpy @ 1000b570 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000b570-1000b5a6;1000b5b8-1000b5ca;1000b5cc-1000b5d8;1000b5e8-1000b60c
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
switchD_1000b639_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000b639_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000b639_caseD_3:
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
        goto switchD_1000b639_caseD_1;
      case 2:
        goto switchD_1000b639_caseD_2;
      case 3:
        goto switchD_1000b639_caseD_3;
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
switchD_1000b5a0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000b5a0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000b5a0_caseD_3:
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
      goto switchD_1000b5a0_caseD_1;
    case 2:
      goto switchD_1000b5a0_caseD_2;
    case 3:
      goto switchD_1000b5a0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000b5d9 @ 1000b5d9 ==== 
 * signature: undefined4 __stdcall FUN_1000b5d9(void)
 * body: 1000b5d9-1000b5e6
 */

undefined4 FUN_1000b5d9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b60d @ 1000b60d ==== 
 * signature: undefined4 __fastcall FUN_1000b60d(int param_1)
 * body: 1000b60d-1000b618
 */

undefined4 __fastcall FUN_1000b60d(int param_1)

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



/* ==== FUN_1000b619 @ 1000b619 ==== 
 * signature: undefined4 __fastcall FUN_1000b619(uint param_1, int param_2)
 * body: 1000b619-1000b63f;1000b650-1000b665;1000b678-1000b685
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000b619(uint param_1,int param_2)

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
switchD_1000b639_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000b639_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000b639_caseD_3:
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
      goto switchD_1000b639_caseD_0;
    case 2:
      goto switchD_1000b639_caseD_2;
    case 3:
      goto switchD_1000b639_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000b639_caseD_0;
}



/* ==== FUN_1000b666 @ 1000b666 ==== 
 * signature: undefined4 __stdcall FUN_1000b666(void)
 * body: 1000b666-1000b677
 */

undefined4 FUN_1000b666(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b686 @ 1000b686 ==== 
 * signature: undefined4 __fastcall FUN_1000b686(uint param_1, int param_2)
 * body: 1000b686-1000b6b2;1000b6b4-1000b6bd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000b686(uint param_1,int param_2)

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



/* ==== __global_unwind2 @ 1000b6c0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000b6c0-1000b6df
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1000b6d8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000b6e0 @ 1000b6e0 ==== 
 * signature: undefined4 __cdecl FUN_1000b6e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000b6e0-1000b701
 */

undefined4 __cdecl
FUN_1000b6e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000b702 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000b702-1000b769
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
  pcStack_18 = FUN_1000b6e0;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1000b796();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 1000b76a ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 1000b76a-1000b78c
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
  if ((*(code **)(iVar1 + 4) == FUN_1000b6e0) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_1000b78d @ 1000b78d ==== 
 * signature: undefined __fastcall FUN_1000b78d(undefined4 param_1)
 * body: 1000b78d-1000b795
 */

void __fastcall FUN_1000b78d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10018df8 = param_1;
  DAT_10018df4 = in_EAX;
  DAT_10018dfc = unaff_EBP;
  return;
}



/* ==== FUN_1000b796 @ 1000b796 ==== 
 * signature: undefined __stdcall FUN_1000b796(void)
 * body: 1000b796-1000b7ad
 */

void FUN_1000b796(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10018df8 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10018df4 = in_EAX;
  DAT_10018dfc = unaff_EBP;
  return;
}



/* ==== _memset @ 1000b7b0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 1000b7b0-1000b807
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_1000b810 @ 1000b810 ==== 
 * signature: undefined __stdcall FUN_1000b810(void)
 * body: 1000b810-1000b83e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000b810(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_1000b840 @ 1000b840 ==== 
 * signature: undefined __stdcall FUN_1000b840(void)
 * body: 1000b840-1000b85e
 */

void FUN_1000b840(void)

{
  undefined4 unaff_FS_OFFSET;
  undefined1 auStack_c [12];
  
  *(undefined1 **)unaff_FS_OFFSET = auStack_c;
  return;
}



/* ==== __fpmath @ 1000b860 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 1000b860-1000b876
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_1000b890();
  _DAT_10018e0c = FUN_1000cf60();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000b880 @ 1000b880 ==== 
 * signature: undefined __stdcall FUN_1000b880(void)
 * body: 1000b880-1000b880
 */

void FUN_1000b880(void)

{
  return;
}



/* ==== FUN_1000b890 @ 1000b890 ==== 
 * signature: undefined __stdcall FUN_1000b890(void)
 * body: 1000b890-1000b8c7
 */

void FUN_1000b890(void)

{
  PTR___fptrap_10018f1c = FUN_1000d120;
  PTR___fptrap_10018f20 = FUN_1000d1a0;
  PTR___fptrap_10018f24 = FUN_1000d0b0;
  PTR___fptrap_10018f28 = FUN_1000d180;
  PTR___fptrap_10018f18 = FUN_1000d540;
  PTR___fptrap_10018f2c = FUN_1000d540;
  return;
}



/* ==== _strcmp @ 1000b8d0 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 1000b8d0-1000b912;1000b914-1000b919
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_1000b914;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1000b8e0;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_1000b914;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_1000b914;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1000b8e0:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1000b914:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_1000b91a @ 1000b91a ==== 
 * signature: int __fastcall FUN_1000b91a(byte * param_1, byte * param_2)
 * body: 1000b91a-1000b953
 */

int __fastcall FUN_1000b91a(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_1000b938:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_1000b914;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_1000b914;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_1000b914;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_1000b938;
  }
  while( true ) {
    uVar2 = *(undefined4 *)param_2;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < param_1[2];
    if (bVar4 != param_1[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < param_1[3];
    if (bVar3 != param_1[3]) break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1000b914:
  return (uint)bVar5 * -2 + 1;
}



/* ==== _sprintf @ 1000b960 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 1000b960-1000b9c6
 * note: Library Function - Single Match  _sprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = FUN_1000d730(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  FUN_1000d5e0(0,&local_20);
  return iVar1;
}



/* ==== FID_conflict:__mbscpy @ 1000b9d0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000b9d0-1000b9d6
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_1000bab8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000bab8:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1000b9d7 @ 1000b9d7 ==== 
 * signature: uint * __cdecl FUN_1000b9d7(uint * param_1, uint * param_2)
 * body: 1000b9d7-1000babf
 */

uint * __cdecl FUN_1000b9d7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000b9fc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000ba2f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000ba4b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000b9fc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000ba4b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000ba4b;
    }
  }
LAB_1000ba2f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000ba4b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000bab8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000bab8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_1000bac0 @ 1000bac0 ==== 
 * signature: undefined4 __cdecl FUN_1000bac0(undefined4 param_1)
 * body: 1000bac0-1000bae7
 */

undefined4 __cdecl FUN_1000bac0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001a870;
  DAT_1001a870 = param_1;
  FUN_1000c0a0(9);
  return uVar1;
}



/* ==== __callnewh @ 1000baf0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000baf0-1000bb2d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001a870 != (code *)0x0) {
    iVar1 = (*DAT_1001a870)(_Size);
    if (iVar1 != 0) {
      FUN_1000c0a0(9);
      return 1;
    }
  }
  FUN_1000c0a0(9);
  return 0;
}



/* ==== FUN_1000bb30 @ 1000bb30 ==== 
 * signature: undefined4 __stdcall FUN_1000bb30(undefined4 param_1, int param_2)
 * body: 1000bb30-1000bc7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bb30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10018f3c = GetVersion();
    if (DAT_10018e34 == 0) {
      if (((char)DAT_10018f3c == '\x03') && ((DAT_10018f3c & 0x80000000) != 0)) {
        FUN_1000ee00(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000ee00(1);
        }
      }
    }
    FUN_1000e380();
    _DAT_10018f48 = DAT_10018f3c >> 8 & 0xff;
    _DAT_10018f44 = DAT_10018f3c & 0xff;
    DAT_10018e20 = DAT_10018e20 + 1;
    DAT_10018f3c = DAT_10018f3c >> 0x10;
    _DAT_10018f40 = _DAT_10018f44 * 0x100 + _DAT_10018f48;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_1000e3a0();
      return 0;
    }
    DAT_1001bbd0 = GetCommandLineA();
    DAT_10018e24 = FUN_1000ec60();
    if ((DAT_1001bbd0 != (LPSTR)0x0) && (DAT_10018e24 != (LPSTR)0x0)) {
      FUN_1000e3b0();
      ___initmbctable();
      __setargv();
      FUN_1000e5f0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_1000e3a0();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10018e20) {
    DAT_10018e20 = DAT_10018e20 + -1;
    if (DAT_10018f74 == 0) {
      FUN_1000e270();
    }
    __ioterm();
    __mtterm();
    FUN_1000e3a0();
    return 1;
  }
  return 0;
}



/* ==== entry @ 1000bc80 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000bc80-1000bd49
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10018e20 = DAT_10018e20 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10018e20 < 1) {
      return 0;
    }
    DAT_10018e20 = DAT_10018e20 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001bbd4 != (code *)0x0) {
      iVar2 = (*DAT_1001bbd4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000bb30(param_1,param_2);
      goto LAB_1000bcf5;
    }
LAB_1000bd03:
    if (iVar1 != 0) goto LAB_1000bd16;
  }
  else {
LAB_1000bcf5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10003723(param_1);
      goto LAB_1000bd03;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_1000e3a0();
  }
LAB_1000bd16:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000bb30(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001bbd4 != (code *)0x0)) {
      iVar1 = (*DAT_1001bbd4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 1000bd50 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000bd50-1000bd83
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000bd84-1000bd87
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10018e30 == 1) || ((DAT_10018e30 == 0 && (DAT_10018e34 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000ee50(param_1);
  (*(code *)PTR___exit_10018e2c)(0xff);
  return;
}



/* ==== _strncpy @ 1000bd90 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000bd90-1000be8d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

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
        goto joined_r0x1000bdce;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000be0b;
        goto LAB_1000be79;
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
joined_r0x1000be75:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000be79:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000be0b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000be75;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000be75;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000be75;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000bdce:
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
LAB_1000be0b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== terminate @ 1000be90 ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000be90-1000bed8
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000bef5-1000bf04
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100152c0;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_1000bee2();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_1000bed9 @ 1000bed9 ==== 
 * signature: undefined4 __stdcall FUN_1000bed9(void)
 * body: 1000bed9-1000bede
 */

undefined4 FUN_1000bed9(void)

{
  return 1;
}



/* ==== FUN_1000bedf @ 1000bedf ==== 
 * signature: undefined __stdcall FUN_1000bedf(void)
 * body: 1000bedf-1000bee1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000bedf(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000bef5;
  _abort();
}



/* ==== FUN_1000bee2 @ 1000bee2 ==== 
 * signature: undefined __stdcall FUN_1000bee2(void)
 * body: 1000bee2-1000bef4
 */

void FUN_1000bee2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 1000bf05 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000bf05-1000bf09
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_1000ee50(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000bf0a @ 1000bf0a ==== 
 * signature: undefined __stdcall FUN_1000bf0a(void)
 * body: 1000bf0a-1000bf0a
 */

void FUN_1000bf0a(void)

{
  return;
}



/* ==== FUN_1000bf0b @ 1000bf0b ==== 
 * signature: undefined FUN_1000bf0b(void)
 * body: 1000bf0b-1000bf0b
 */

void FUN_1000bf0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf0c @ 1000bf0c ==== 
 * signature: undefined FUN_1000bf0c(void)
 * body: 1000bf0c-1000bf0c
 */

void FUN_1000bf0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf0d @ 1000bf0d ==== 
 * signature: undefined FUN_1000bf0d(void)
 * body: 1000bf0d-1000bf0d
 */

void FUN_1000bf0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf0e @ 1000bf0e ==== 
 * signature: undefined FUN_1000bf0e(void)
 * body: 1000bf0e-1000bf0e
 */

void FUN_1000bf0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf0f @ 1000bf0f ==== 
 * signature: undefined FUN_1000bf0f(void)
 * body: 1000bf0f-1000bf0f
 */

void FUN_1000bf0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 1000bf10 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 1000bf10-1000bf50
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
  puStack_c = &DAT_100152d8;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_10018e40 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_10018e40)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000bf51 @ 1000bf51 ==== 
 * signature: undefined4 __stdcall FUN_1000bf51(void)
 * body: 1000bf51-1000bf56
 */

undefined4 FUN_1000bf51(void)

{
  return 1;
}



/* ==== FUN_1000bf57 @ 1000bf57 ==== 
 * signature: undefined __stdcall FUN_1000bf57(void)
 * body: 1000bf57-1000bf7c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000bf57(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000bf6d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 1000bf7d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000bf7d-1000bf81
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100152c0;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_1000bee2();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_1000bf82 @ 1000bf82 ==== 
 * signature: undefined __stdcall FUN_1000bf82(void)
 * body: 1000bf82-1000bf82
 */

void FUN_1000bf82(void)

{
  return;
}



/* ==== FUN_1000bf83 @ 1000bf83 ==== 
 * signature: undefined FUN_1000bf83(void)
 * body: 1000bf83-1000bf83
 */

void FUN_1000bf83(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf84 @ 1000bf84 ==== 
 * signature: undefined FUN_1000bf84(void)
 * body: 1000bf84-1000bf84
 */

void FUN_1000bf84(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf85 @ 1000bf85 ==== 
 * signature: undefined FUN_1000bf85(void)
 * body: 1000bf85-1000bf85
 */

void FUN_1000bf85(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf86 @ 1000bf86 ==== 
 * signature: undefined FUN_1000bf86(void)
 * body: 1000bf86-1000bf86
 */

void FUN_1000bf86(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf87 @ 1000bf87 ==== 
 * signature: undefined FUN_1000bf87(void)
 * body: 1000bf87-1000bf87
 */

void FUN_1000bf87(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf88 @ 1000bf88 ==== 
 * signature: undefined FUN_1000bf88(void)
 * body: 1000bf88-1000bf88
 */

void FUN_1000bf88(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf89 @ 1000bf89 ==== 
 * signature: undefined FUN_1000bf89(void)
 * body: 1000bf89-1000bf89
 */

void FUN_1000bf89(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf8a @ 1000bf8a ==== 
 * signature: undefined FUN_1000bf8a(void)
 * body: 1000bf8a-1000bf8a
 */

void FUN_1000bf8a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf8b @ 1000bf8b ==== 
 * signature: undefined FUN_1000bf8b(void)
 * body: 1000bf8b-1000bf8b
 */

void FUN_1000bf8b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf8c @ 1000bf8c ==== 
 * signature: undefined FUN_1000bf8c(void)
 * body: 1000bf8c-1000bf8c
 */

void FUN_1000bf8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf8d @ 1000bf8d ==== 
 * signature: undefined FUN_1000bf8d(void)
 * body: 1000bf8d-1000bf8d
 */

void FUN_1000bf8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf8e @ 1000bf8e ==== 
 * signature: undefined FUN_1000bf8e(void)
 * body: 1000bf8e-1000bf8e
 */

void FUN_1000bf8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bf8f @ 1000bf8f ==== 
 * signature: undefined FUN_1000bf8f(void)
 * body: 1000bf8f-1000bf8f
 */

void FUN_1000bf8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __mtinitlocks @ 1000bf90 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000bf90-1000bfb9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e8c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e7c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e6c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e4c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 1000bfc0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000bfc0-1000c023
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10018e48)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1000c1a0((LPVOID)(&DAT_10018e48)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e6c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e7c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e8c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e4c);
  return;
}



/* ==== __lock @ 1000c030 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 1000c030-1000c097
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10018e48 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_1000f140(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_1000c1a0(lpCriticalSection);
    }
    FUN_1000c0a0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_1000c0a0 @ 1000c0a0 ==== 
 * signature: undefined __cdecl FUN_1000c0a0(int param_1)
 * body: 1000c0a0-1000c0b6
 */

void __cdecl FUN_1000c0a0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10018e48)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 1000c0c0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000c0c0-1000c0f5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10019257 < _File) && (_File < (FILE *)0x100194b9)) {
    __lock(((int)&_File[-0x800c93]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000c100 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000c100-1000c127
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 1000c130 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000c130-1000c165
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10019257 < _File) && (_File < (FILE *)0x100194b9)) {
    FUN_1000c0a0(((int)&_File[-0x800c93]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000c170 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000c170-1000c197
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_1000c0a0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __cdecl FUN_1000c1a0(LPVOID param_1)
 * body: 1000c1a0-1000c1b7
 */

void __cdecl FUN_1000c1a0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_1001bbc4,0,param_1);
  }
  return;
}



/* ==== ___InternalCxxFrameHandler @ 1000c1c0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 1000c1c0-1000c27b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if ((param_1->lc_codepage & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((param_1->refcount == -0x1f928c9d) &&
        ((wchar_t *)0x19930520 < param_1->lc_category[0].wlocale)) &&
       (pcVar1 = (code *)param_1->lc_category[0].wrefcount[2], pcVar1 != (code *)0x0)) {
      uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar2;
    }
    FUN_1000c280(param_1,param_2,param_3,param_4,param_5,(char)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FUN_1000c280 @ 1000c280 ==== 
 * signature: undefined __cdecl FUN_1000c280(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000c280-1000c51f
 */

void __cdecl
FUN_1000c280(pthreadlocinfo param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,char param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  _ptiddata p_Var6;
  undefined3 extraout_var;
  int iVar7;
  _s_HandlerType *p_Var8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
      (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) &&
     (param_1->lc_category[0].wrefcount == (int *)0x0)) {
    p_Var6 = __getptd();
    if (p_Var6->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var6 = __getptd();
    param_1 = p_Var6->ptlocinfo;
    p_Var6 = __getptd();
    param_3 = (_CONTEXT *)p_Var6->_ownlocale;
    bVar5 = FID_conflict__ValidateRead(param_1,1);
    if (CONCAT31(extraout_var,bVar5) == 0) {
      _inconsistency();
    }
    if (((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
       ((param_1->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (param_1->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((param_1->refcount == -0x1f928c9d) && (param_1->lc_category[0].locale == (char *)0x3)) &&
     (param_1->lc_category[0].wlocale == (wchar_t *)0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var8 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar3 = *(int *)(local_18 + 0xc); iVar3 != 0; iVar3 = iVar3 + -1) {
            piVar9 = (int *)param_1->lc_category[0].wrefcount[3];
            for (iVar7 = *piVar9; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar9 = piVar9 + 1;
              iVar11 = *(int *)(p_Var8 + 4);
              local_4 = (uint *)param_1->lc_category[0].wrefcount;
              pbVar4 = (byte *)*piVar9;
              if ((iVar11 == 0) || (*(char *)(iVar11 + 8) == '\0')) {
LAB_1000c441:
                bVar5 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar11) {
LAB_1000c419:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var8 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var8 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var8 & 2) != 0)))) goto LAB_1000c441;
                }
                else {
                  pbVar10 = (byte *)(iVar11 + 8);
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar10;
                    bVar5 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_1000c410:
                      iVar11 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
                      goto LAB_1000c415;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar10[1];
                    bVar5 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_1000c410;
                    pbVar10 = pbVar10 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar11 = 0;
LAB_1000c415:
                  if (iVar11 == 0) goto LAB_1000c419;
                }
                bVar5 = false;
              }
              if (bVar5) {
                CatchIt((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,p_Var8,
                        (_s_CatchableType *)*piVar9,local_18,param_7,param_8);
                goto LAB_1000c49f;
              }
            }
            p_Var8 = p_Var8 + 0x10;
          }
        }
LAB_1000c49f:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject((EHExceptionRecord *)param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException
                ((EHExceptionRecord *)param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8)
      ;
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 1000c520 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000c520-1000c5f6
 * note: Library Function - Single Match  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar2 == 0)) &&
     (p_Var3 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var3 <= param_6) && (param_6 <= *(int *)(p_Var3 + 4))) {
        iVar4 = *(int *)(p_Var3 + 0xc) * 0x10 + *(int *)(p_Var3 + 0x10);
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar4 + -0x10),
                  (_s_CatchableType *)0x0,p_Var3,param_7,param_8);
        }
      }
      p_Var3 = p_Var3 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 1000c600 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 1000c600-1000c69f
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



/* ==== ___FrameUnwindToState @ 1000c6a0 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000c6a0-1000c71d
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100152f0;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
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
  if (iVar1 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000c71e @ 1000c71e ==== 
 * signature: undefined __stdcall FUN_1000c71e(void)
 * body: 1000c71e-1000c72a
 */

void FUN_1000c71e(void)

{
  int unaff_EBP;
  
  FUN_1000c770(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000c72b @ 1000c72b ==== 
 * signature: undefined __stdcall FUN_1000c72b(void)
 * body: 1000c72b-1000c76d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000c72b(void)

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
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x1000c6ef;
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
      *(undefined4 *)(iVar1 + -0x10) = 0x1000c71c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x1000c756;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000c770 @ 1000c770 ==== 
 * signature: undefined4 __cdecl FUN_1000c770(undefined4 * param_1)
 * body: 1000c770-1000c785
 */

undefined4 __cdecl FUN_1000c770(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 1000c790 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 1000c790-1000c823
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
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 1000c830 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 1000c830-1000c8d5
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
  _ptiddata p_Var1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_10015300;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &local_14;
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->ptlocinfo = (pthreadlocinfo)param_1;
  p_Var1 = __getptd();
  p_Var1->_ownlocale = (int)param_3;
  local_8 = 1;
  pvVar2 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_1000c8fd();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_1000c8d6 @ 1000c8d6 ==== 
 * signature: undefined __stdcall FUN_1000c8d6(void)
 * body: 1000c8d6-1000c8e2
 */

void FUN_1000c8d6(void)

{
  int unaff_EBP;
  
  FUN_1000c950(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000c8e3 @ 1000c8e3 ==== 
 * signature: undefined4 __stdcall FUN_1000c8e3(void)
 * body: 1000c8e3-1000c8fc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000c8e3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x1000c8f6;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1000c8fd @ 1000c8fd ==== 
 * signature: undefined __stdcall FUN_1000c8fd(void)
 * body: 1000c8fd-1000c94d
 */

void FUN_1000c8fd(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->ptlocinfo = *(pthreadlocinfo *)(unaff_EBP + -0x28);
  p_Var2 = __getptd();
  p_Var2->_ownlocale = *(int *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar3 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar3);
  }
  return;
}



/* ==== FUN_1000c950 @ 1000c950 ==== 
 * signature: undefined4 __cdecl FUN_1000c950(int * param_1)
 * body: 1000c950-1000c97b
 */

undefined4 __cdecl FUN_1000c950(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 1000c980 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 1000c980-1000cb58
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
  puStack_c = &DAT_10015318;
  pcStack_10 = FUN_1000f068;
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
            goto LAB_1000cb6e;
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
            goto LAB_1000cb6e;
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
          goto LAB_1000cb6e;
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
        goto LAB_1000cb6e;
      }
    }
    _inconsistency();
  }
LAB_1000cb6e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000cb59 @ 1000cb59 ==== 
 * signature: undefined4 __stdcall FUN_1000cb59(void)
 * body: 1000cb59-1000cb5e
 */

undefined4 FUN_1000cb59(void)

{
  return 1;
}



/* ==== FUN_1000cb5f @ 1000cb5f ==== 
 * signature: undefined __stdcall FUN_1000cb5f(void)
 * body: 1000cb5f-1000cb7d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000cb5f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000cb67;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 1000cb80 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 1000cb80-1000cbc9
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
  puStack_c = &DAT_10015328;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000cbca @ 1000cbca ==== 
 * signature: bool __stdcall FUN_1000cbca(void)
 * body: 1000cbca-1000cbd1
 */

bool FUN_1000cbca(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_1000cbd2 @ 1000cbd2 ==== 
 * signature: undefined __stdcall FUN_1000cbd2(void)
 * body: 1000cbd2-1000cbf0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000cbd2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000cbda;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 1000cc00 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 1000cc00-1000cc20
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



/* ==== __CallSettingFrame@12 @ 1000cc30 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000cc30-1000cc77
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1000b78d(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_1000b78d(param_3);
  return;
}



/* ==== __mtinit @ 1000cc80 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 1000cc80-1000ccdf
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_10018f10 = TlsAlloc();
  if (DAT_10018f10 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_1000f460(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10018f10,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 1000cce0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000cce0-1000cd00
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10018f10 != 0xffffffff) {
    TlsFree(DAT_10018f10);
    DAT_10018f10 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 1000cd10 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 1000cd10-1000cd22
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_100194e0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 1000cd30 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 1000cd30-1000cd9e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_10018f10);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_1000f460(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10018f10,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_1000cd93;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1000cd93:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 1000cda0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 1000cda0-1000ce40
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10018f10 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10018f10), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_1000c1a0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_1000c1a0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_1000c1a0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_1000c1a0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_1000c1a0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_1000c1a0(_Ptd->_gmtimebuf);
      }
      FUN_1000c1a0(_Ptd);
    }
    TlsSetValue(DAT_10018f10,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== thunk_FUN_1000ce60 @ 1000ce50 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ce60(void)
 * body: 1000ce50-1000ce54
 * thunk to: FUN_1000ce60
 */

void thunk_FUN_1000ce60(void)

{
  FUN_1000f550(FUN_1000cee0);
  DAT_1001a8d8 = SetUnhandledExceptionFilter(FUN_1000ce80);
  return;
}



/* ==== FUN_1000ce55 @ 1000ce55 ==== 
 * signature: undefined FUN_1000ce55(void)
 * body: 1000ce55-1000ce55
 */

void FUN_1000ce55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce56 @ 1000ce56 ==== 
 * signature: undefined FUN_1000ce56(void)
 * body: 1000ce56-1000ce56
 */

void FUN_1000ce56(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce57 @ 1000ce57 ==== 
 * signature: undefined FUN_1000ce57(void)
 * body: 1000ce57-1000ce57
 */

void FUN_1000ce57(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce58 @ 1000ce58 ==== 
 * signature: undefined FUN_1000ce58(void)
 * body: 1000ce58-1000ce58
 */

void FUN_1000ce58(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce59 @ 1000ce59 ==== 
 * signature: undefined FUN_1000ce59(void)
 * body: 1000ce59-1000ce59
 */

void FUN_1000ce59(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce5a @ 1000ce5a ==== 
 * signature: undefined FUN_1000ce5a(void)
 * body: 1000ce5a-1000ce5a
 */

void FUN_1000ce5a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce5b @ 1000ce5b ==== 
 * signature: undefined FUN_1000ce5b(void)
 * body: 1000ce5b-1000ce5b
 */

void FUN_1000ce5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce5c @ 1000ce5c ==== 
 * signature: undefined FUN_1000ce5c(void)
 * body: 1000ce5c-1000ce5c
 */

void FUN_1000ce5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce5d @ 1000ce5d ==== 
 * signature: undefined FUN_1000ce5d(void)
 * body: 1000ce5d-1000ce5d
 */

void FUN_1000ce5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce5e @ 1000ce5e ==== 
 * signature: undefined FUN_1000ce5e(void)
 * body: 1000ce5e-1000ce5e
 */

void FUN_1000ce5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce5f @ 1000ce5f ==== 
 * signature: undefined FUN_1000ce5f(void)
 * body: 1000ce5f-1000ce5f
 */

void FUN_1000ce5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce60 @ 1000ce60 ==== 
 * signature: undefined __stdcall FUN_1000ce60(void)
 * body: 1000ce60-1000ce7d
 */

void FUN_1000ce60(void)

{
  FUN_1000f550(FUN_1000cee0);
  DAT_1001a8d8 = SetUnhandledExceptionFilter(FUN_1000ce80);
  return;
}



/* ==== FUN_1000ce7e @ 1000ce7e ==== 
 * signature: undefined FUN_1000ce7e(void)
 * body: 1000ce7e-1000ce7e
 */

void FUN_1000ce7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce7f @ 1000ce7f ==== 
 * signature: undefined FUN_1000ce7f(void)
 * body: 1000ce7f-1000ce7f
 */

void FUN_1000ce7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ce80 @ 1000ce80 ==== 
 * signature: int __stdcall FUN_1000ce80(int * param_1)
 * body: 1000ce80-1000ced7
 */

int FUN_1000ce80(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001a8d8 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001a8d8);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001a8d8)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_1000ced8 @ 1000ced8 ==== 
 * signature: undefined FUN_1000ced8(void)
 * body: 1000ced8-1000ced8
 */

void FUN_1000ced8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ced9 @ 1000ced9 ==== 
 * signature: undefined FUN_1000ced9(void)
 * body: 1000ced9-1000ced9
 */

void FUN_1000ced9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ceda @ 1000ceda ==== 
 * signature: undefined FUN_1000ceda(void)
 * body: 1000ceda-1000ceda
 */

void FUN_1000ceda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cedb @ 1000cedb ==== 
 * signature: undefined FUN_1000cedb(void)
 * body: 1000cedb-1000cedb
 */

void FUN_1000cedb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cedc @ 1000cedc ==== 
 * signature: undefined FUN_1000cedc(void)
 * body: 1000cedc-1000cedc
 */

void FUN_1000cedc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cedd @ 1000cedd ==== 
 * signature: undefined FUN_1000cedd(void)
 * body: 1000cedd-1000cedd
 */

void FUN_1000cedd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cede @ 1000cede ==== 
 * signature: undefined FUN_1000cede(void)
 * body: 1000cede-1000cede
 */

void FUN_1000cede(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cedf @ 1000cedf ==== 
 * signature: undefined FUN_1000cedf(void)
 * body: 1000cedf-1000cedf
 */

void FUN_1000cedf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000cee0 @ 1000cee0 ==== 
 * signature: undefined FUN_1000cee0(void)
 * body: 1000cee0-1000ceec
 */

void FUN_1000cee0(void)

{
  SetUnhandledExceptionFilter(DAT_1001a8d8);
  return;
}



/* ==== FUN_1000ceed @ 1000ceed ==== 
 * signature: undefined FUN_1000ceed(void)
 * body: 1000ceed-1000ceed
 */

void FUN_1000ceed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ceee @ 1000ceee ==== 
 * signature: undefined FUN_1000ceee(void)
 * body: 1000ceee-1000ceee
 */

void FUN_1000ceee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ceef @ 1000ceef ==== 
 * signature: undefined FUN_1000ceef(void)
 * body: 1000ceef-1000ceef
 */

void FUN_1000ceef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __setdefaultprecision @ 1000cef0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000cef0-1000cf02
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 1000cf10 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 1000cf10-1000cf5e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_1000cf60 @ 1000cf60 ==== 
 * signature: undefined4 __stdcall FUN_1000cf60(void)
 * body: 1000cf60-1000d0a6
 */

undefined4 FUN_1000cf60(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  int iVar4;
  FARPROC pFVar5;
  uint uVar6;
  int iVar7;
  undefined3 extraout_var_00;
  undefined4 unaff_EBX;
  code *unaff_EBP;
  uint unaff_EDI;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_14 [4];
  FARPROC local_10;
  undefined1 auStack_c [8];
  undefined4 local_4;
  
  local_4 = 0;
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  local_10 = GetProcAddress(hModule,"GetProcessAffinityMask");
  if (local_10 == (FARPROC)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,"GetCurrentProcess");
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  iVar3 = (*pFVar2)();
  puVar8 = auStack_c;
  puVar9 = auStack_14;
  iVar4 = (*local_10)(iVar3,puVar8);
  if (iVar4 == 0) {
    return 0;
  }
  if (unaff_EDI == 1) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,"SetThreadAffinityMask");
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,"GetCurrentThread");
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar4 = 0;
  do {
    uVar6 = 1 << ((byte)iVar4 & 0x1f);
    if ((unaff_EDI & uVar6) != 0) {
      iVar7 = (*pFVar5)(uVar6);
      (*pFVar2)(iVar7);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        local_10 = (FARPROC)0x1;
        break;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  iVar4 = (*pFVar5)(unaff_EBX);
  iVar4 = (*pFVar2)(iVar4);
  if (iVar4 == 0) {
    iVar3 = (*unaff_EBP)(iVar3,&stack0xffffffe4,&stack0xffffffd8);
    if (iVar3 == 0) {
      puVar9 = puVar8;
    }
    iVar3 = (*pFVar5)(puVar9);
    (*pFVar2)(iVar3);
  }
  return unaff_EBX;
}



/* ==== FUN_1000d0b0 @ 1000d0b0 ==== 
 * signature: undefined __cdecl FUN_1000d0b0(char * param_1)
 * body: 1000d0b0-1000d114
 */

void __cdecl FUN_1000d0b0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_10019568 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10019578 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_1001956c;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_1000d120 @ 1000d120 ==== 
 * signature: undefined __cdecl FUN_1000d120(char * param_1)
 * body: 1000d120-1000d178
 */

void __cdecl FUN_1000d120(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_1001956c))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_1001956c) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_1000d180 @ 1000d180 ==== 
 * signature: bool __cdecl FUN_1000d180(double * param_1)
 * body: 1000d180-1000d196
 */

bool __cdecl FUN_1000d180(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_1000d1a0 @ 1000d1a0 ==== 
 * signature: undefined __cdecl FUN_1000d1a0(int param_1, float * param_2, char * param_3)
 * body: 1000d1a0-1000d1eb
 */

void __cdecl FUN_1000d1a0(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 1000d1f0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 1000d1f0-1000d266
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftoe2 @ 1000d270 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 1000d270-1000d352
 * note: Library Function - Single Match  __cftoe2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_1001956c;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}



/* ==== __cftof @ 1000d360 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 1000d360-1000d3c7
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftof2 @ 1000d3d0 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 1000d3d0-1000d48d
 * note: Library Function - Single Match  __cftof2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_1001956c;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 1000d490 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1000d490-1000d53a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    __cftof2(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_1000d540 @ 1000d540 ==== 
 * signature: undefined __cdecl FUN_1000d540(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 1000d540-1000d5a4
 */

void __cdecl FUN_1000d540(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 1000d5b0 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 1000d5b0-1000d5da
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== FUN_1000d5e0 @ 1000d5e0 ==== 
 * signature: uint __cdecl FUN_1000d5e0(uint param_1, FILE * param_2)
 * body: 1000d5e0-1000d72c
 */

uint __cdecl FUN_1000d5e0(uint param_1,FILE *param_2)

{
  uint _FileHandle;
  FILE *_File;
  byte bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File = param_2;
  _FileHandle = param_2->_file;
  uVar3 = param_2->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    param_2->_flag = uVar3 | 0x20;
    return 0xffffffff;
  }
  if ((uVar3 & 1) != 0) {
    param_2->_cnt = 0;
    if ((param_2->_flag & 0x10U) == 0) {
      param_2->_flag = param_2->_flag | 0x20;
      return 0xffffffff;
    }
    param_2->_ptr = param_2->_base;
    param_2->_flag = param_2->_flag & 0xfffffffe;
  }
  uVar3 = param_2->_flag;
  uVar4 = 0;
  param_2->_flag = uVar3 | 2;
  param_2->_flag = uVar3 & 0xffffffef | 2;
  param_2->_cnt = 0;
  if ((param_2->_flag & 0x10cU) == 0) {
    if ((param_2 == (FILE *)&DAT_10019278) || (param_2 == (FILE *)&DAT_10019298)) {
      bVar1 = FUN_10010440(_FileHandle);
      if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_1000d664;
    }
    __getbuf(_File);
  }
LAB_1000d664:
  if ((_File->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&param_1,1);
  }
  else {
    uVar3 = (int)_File->_ptr - (int)_File->_base;
    _File->_ptr = _File->_base + 1;
    _File->_cnt = _File->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_10018f80;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_1001bac0 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __write(_FileHandle,(void *)0x0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File->_base,uVar3);
    }
    *_File->_base = (char)param_1;
  }
  if (uVar4 != uVar3) {
    _File->_flag = _File->_flag | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_1000d730 @ 1000d730 ==== 
 * signature: int __cdecl FUN_1000d730(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000d730-1000dffe
 */

int __cdecl FUN_1000d730(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  wchar_t *pwVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  char local_248 [2];
  char local_246;
  char local_245;
  char local_244 [4];
  wchar_t *local_240;
  int local_23c;
  undefined8 local_238;
  int local_230;
  undefined8 local_22c;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_230 = 0;
  bVar12 = *param_2;
  local_218 = 0;
  pbVar2 = param_2;
  puVar15 = local_200;
  puVar16 = local_200;
  do {
    if ((bVar12 == 0) || (param_2 = pbVar2 + 1, local_230 < 0)) {
      return local_230;
    }
    if (((char)bVar12 < ' ') || ('x' < (char)bVar12)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(byte *)((int)&DAT_100153c0 + (int)(char)bVar12) & 0xf;
    }
    local_218 = (int)((char)(&DAT_100153e0)[uVar4 * 8 + local_218] >> 4);
    switch(local_218) {
    case 0:
switchD_1000d7b1_caseD_0:
      local_21c = 0;
      if ((PTR_DAT_10019578[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar12,param_1,&local_230);
        bVar12 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar12,param_1,&local_230);
      break;
    case 1:
      local_20c = 0;
      local_210 = 0;
      local_224 = 0;
      local_220 = 0;
      local_23c = -1;
      puVar15 = (undefined1 *)0x0;
      local_21c = 0;
      break;
    case 2:
      switch(bVar12) {
      case 0x20:
        puVar15 = (undefined1 *)((uint)puVar15 | 2);
        break;
      case 0x23:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x80);
        break;
      case 0x2b:
        puVar15 = (undefined1 *)((uint)puVar15 | 1);
        break;
      case 0x2d:
        puVar15 = (undefined1 *)((uint)puVar15 | 4);
        break;
      case 0x30:
        puVar15 = (undefined1 *)((uint)puVar15 | 8);
      }
      break;
    case 3:
      if (bVar12 == 0x2a) {
        local_224 = FUN_1000e1e0((int *)&param_3);
        if (local_224 < 0) {
          local_224 = -local_224;
          puVar15 = (undefined1 *)((uint)puVar15 | 4);
        }
      }
      else {
        local_224 = (char)bVar12 + -0x30 + local_224 * 10;
      }
      break;
    case 4:
      local_23c = 0;
      break;
    case 5:
      if (bVar12 == 0x2a) {
        local_23c = FUN_1000e1e0((int *)&param_3);
        if (local_23c < 0) {
          local_23c = -1;
        }
      }
      else {
        local_23c = (char)bVar12 + -0x30 + local_23c * 10;
      }
      break;
    case 6:
      switch(bVar12) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_218 = 0;
          goto switchD_1000d7b1_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar15 = (undefined1 *)((uint)puVar15 | 0x8000);
        break;
      case 0x68:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x20);
        break;
      case 0x6c:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x10);
        break;
      case 0x77:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
      }
      break;
    case 7:
      pwVar13 = local_240;
      switch(bVar12) {
      case 0x43:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 99:
        if (((uint)puVar15 & 0x810) == 0) {
          puVar16 = (undefined1 *)0x1;
          uVar9 = FUN_1000e1e0((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar9);
        }
        else {
          wVar3 = FUN_1000e210(&param_3);
          puVar16 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
          if ((int)puVar16 < 0) {
            local_210 = 1;
          }
        }
        pwVar13 = (wchar_t *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar12 = bVar12 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar14 = (undefined1 *)((uint)puVar15 | 0x40);
        local_240 = (wchar_t *)&local_200;
        if (local_23c < 0) {
          local_23c = 6;
        }
        else if ((local_23c == 0) && (bVar12 == 0x67)) {
          local_23c = 1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_10018f18)
                  (&local_208,&local_200,(int)(char)bVar12,local_23c,local_20c);
        if ((((uint)puVar15 & 0x80) != 0) && (local_23c == 0)) {
          (*(code *)PTR___fptrap_10018f24)(&local_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_10018f1c)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar14 = (undefined1 *)((uint)puVar15 | 0x140);
          local_240 = (wchar_t *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pwVar13 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          wVar3 = *pwVar13;
          pwVar13 = (wchar_t *)((int)pwVar13 + 1);
        } while ((char)wVar3 != '\0');
        puVar16 = (undefined1 *)(~uVar4 - 1);
        puVar15 = puVar14;
        pwVar13 = local_240;
        break;
      case 0x53:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 0x73:
        iVar11 = 0x7fffffff;
        if (local_23c != -1) {
          iVar11 = local_23c;
        }
        local_240 = (wchar_t *)FUN_1000e1e0((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pwVar13 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10018f30;
            pwVar13 = (wchar_t *)PTR_DAT_10018f30;
          }
          for (; (iVar11 != 0 && (iVar11 = iVar11 + -1, (char)*pwVar13 != '\0'));
              pwVar13 = (wchar_t *)((int)pwVar13 + 1)) {
          }
          puVar16 = (undefined1 *)((int)pwVar13 - (int)local_240);
          pwVar13 = local_240;
        }
        else {
          pwVar5 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            pwVar5 = (wchar_t *)PTR_DAT_10018f34;
          }
          puVar16 = (undefined1 *)0x0;
          local_21c = 1;
          pwVar13 = pwVar5;
          local_240 = pwVar5;
          if (0 < iVar11) {
            do {
              pwVar13 = local_240;
              if ((*pwVar5 == L'\0') ||
                 (iVar6 = _wctomb(local_248,*pwVar5), pwVar13 = local_240, iVar6 == 0)) break;
              puVar16 = puVar16 + iVar6;
              pwVar5 = pwVar5 + 1;
            } while ((int)puVar16 < iVar11);
          }
        }
        break;
      case 0x5a:
        psVar7 = (short *)FUN_1000e1e0((int *)&param_3);
        if ((psVar7 == (short *)0x0) ||
           (pwVar13 = *(wchar_t **)(psVar7 + 2), pwVar13 == (wchar_t *)0x0)) {
          uVar4 = 0xffffffff;
          local_240 = (wchar_t *)PTR_DAT_10018f30;
          pcVar17 = PTR_DAT_10018f30;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          puVar16 = (undefined1 *)(~uVar4 - 1);
          pwVar13 = local_240;
        }
        else if (((uint)puVar15 & 0x800) == 0) {
          local_21c = 0;
          puVar16 = (undefined1 *)(int)*psVar7;
        }
        else {
          local_21c = 1;
          puVar16 = (undefined1 *)((uint)(int)*psVar7 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x40);
        uVar4 = 10;
        goto LAB_1000dbc4;
      case 0x6e:
        piVar8 = (int *)FUN_1000e1e0((int *)&param_3);
        if (((uint)puVar15 & 0x20) == 0) {
          *piVar8 = local_230;
        }
        else {
          *(short *)piVar8 = (short)local_230;
        }
        local_210 = 1;
        pwVar13 = local_240;
        break;
      case 0x6f:
        uVar4 = 8;
        if (((uint)puVar15 & 0x80) != 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x200);
        }
        goto LAB_1000dbc4;
      case 0x70:
        local_23c = 8;
      case 0x58:
        local_214 = 7;
        goto LAB_1000dba0;
      case 0x75:
        uVar4 = 10;
        goto LAB_1000dbc4;
      case 0x78:
        local_214 = 0x27;
LAB_1000dba0:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          local_246 = '0';
          local_220 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_1000dbc4:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_1000e1e0((int *)&param_3);
              goto LAB_1000dc60;
            }
            iVar11 = FUN_1000e1e0((int *)&param_3);
            local_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_1000e1e0((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_1000dc60:
            local_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_1000e1e0((int *)&param_3);
            local_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          local_238 = FUN_1000e1f0((int *)&param_3);
        }
        if (((((uint)puVar15 & 0x40) == 0) || (0 < (int)local_238._4_4_)) ||
           (-1 < (longlong)local_238)) {
          local_22c = local_238;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x100);
          local_22c = CONCAT44(-(local_238._4_4_ + ((uint)local_238 != 0)),-(uint)local_238);
        }
        if (((uint)puVar15 & 0x8000) == 0) {
          local_22c = local_22c & 0xffffffff;
        }
        if (local_23c < 0) {
          local_23c = 1;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffff7);
        }
        pwVar13 = (wchar_t *)register0x00000010;
        if ((local_22c._4_4_ == 0) && ((uint)local_22c == 0)) {
          local_220 = 0;
        }
        while( true ) {
          local_240 = (wchar_t *)((int)pwVar13 + -1);
          iVar11 = local_23c + -1;
          if (((local_23c < 1) && (local_22c._4_4_ == 0)) && ((uint)local_22c == 0)) break;
          local_238 = (ulonglong)uVar4;
          local_23c = iVar11;
          uVar18 = __aullrem((uint)local_22c,local_22c._4_4_,uVar4,0);
          iVar11 = (int)uVar18 + 0x30;
          local_22c = __aulldiv((uint)local_22c,local_22c._4_4_,(uint)local_238,local_238._4_4_);
          if (0x39 < iVar11) {
            iVar11 = iVar11 + local_214;
          }
          *(char *)local_240 = (char)iVar11;
          pwVar13 = local_240;
        }
        puVar16 = &uStack_1 + -(int)local_240;
        local_23c = iVar11;
        if ((((uint)puVar15 & 0x200) != 0) &&
           (((char)*pwVar13 != '0' || (puVar16 == (undefined1 *)0x0)))) {
          puVar16 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pwVar13 = local_240;
        }
      }
      local_240 = pwVar13;
      if (local_210 == 0) {
        if (((uint)puVar15 & 0x40) != 0) {
          if (((uint)puVar15 & 0x100) == 0) {
            if (((uint)puVar15 & 1) == 0) {
              if (((uint)puVar15 & 2) == 0) goto LAB_1000deea;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_220 = 1;
        }
LAB_1000deea:
        iVar11 = (local_224 - (int)puVar16) - local_220;
        local_238 = CONCAT44(local_238._4_4_,iVar11);
        if (((uint)puVar15 & 0xc) == 0) {
          write_multi_char(0x20,iVar11,param_1,&local_230);
        }
        write_string(&local_246,local_220,param_1,&local_230);
        if ((((uint)puVar15 & 8) != 0) && (((uint)puVar15 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_238,param_1,&local_230);
        }
        if ((local_21c == 0) || (pwVar13 = local_240, puVar14 = puVar16, (int)puVar16 < 1)) {
          write_string((char *)local_240,(int)puVar16,param_1,&local_230);
        }
        else {
          do {
            puVar14 = puVar14 + -1;
            iVar11 = _wctomb(local_244,*pwVar13);
            if (iVar11 < 1) break;
            write_string(local_244,iVar11,param_1,&local_230);
            pwVar13 = pwVar13 + 1;
          } while (puVar14 != (undefined1 *)0x0);
        }
        if (((uint)puVar15 & 4) != 0) {
          write_multi_char(0x20,(uint)local_238,param_1,&local_230);
        }
      }
    }
    bVar12 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_1000e049 @ 1000e049 ==== 
 * signature: undefined __stdcall FUN_1000e049(void)
 * body: 1000e049-1000e04b
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000e049(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== write_char @ 1000e110 ==== 
 * signature: undefined __cdecl write_char(uint param_1, FILE * param_2, int * param_3)
 * body: 1000e110-1000e150
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(uint param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = FUN_1000d5e0(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== write_multi_char @ 1000e160 ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1000e160-1000e190
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(uint param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== write_string @ 1000e1a0 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1000e1a0-1000e1d6
 * note: Library Function - Single Match  _write_string  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000e1e0 @ 1000e1e0 ==== 
 * signature: undefined4 __cdecl FUN_1000e1e0(int * param_1)
 * body: 1000e1e0-1000e1ee
 */

undefined4 __cdecl FUN_1000e1e0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000e1f0 @ 1000e1f0 ==== 
 * signature: undefined8 __cdecl FUN_1000e1f0(int * param_1)
 * body: 1000e1f0-1000e204
 */

undefined8 __cdecl FUN_1000e1f0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000e210 @ 1000e210 ==== 
 * signature: undefined2 __cdecl FUN_1000e210(undefined4 * param_1)
 * body: 1000e210-1000e21f
 */

undefined2 __cdecl FUN_1000e210(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __cinit @ 1000e220 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000e220-1000e24f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_10018e10 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_10018e10)();
  }
  __initterm((undefined4 *)&DAT_1001800c,(undefined4 *)&DAT_10018018);
  iVar1 = __initterm((undefined4 *)&DAT_10018000,(undefined4 *)&DAT_10018008);
  return iVar1;
}



/* ==== __exit @ 1000e250 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000e250-1000e261
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_1000e280(_Code,1,0);
  return;
}



/* ==== FUN_1000e270 @ 1000e270 ==== 
 * signature: undefined __stdcall FUN_1000e270(void)
 * body: 1000e270-1000e27e
 */

void FUN_1000e270(void)

{
  FUN_1000e280(0,0,1);
  return;
}



/* ==== FUN_1000e280 @ 1000e280 ==== 
 * signature: undefined __cdecl FUN_1000e280(UINT param_1, int param_2, int param_3)
 * body: 1000e280-1000e32c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000e32d-1000e330
 */

void __cdecl FUN_1000e280(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000e340();
  if (DAT_10018f78 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10018f74 = 1;
  DAT_10018f70 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001bbcc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001bbc8 + -4), DAT_1001bbcc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001bbcc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001801c,(undefined4 *)&DAT_10018024);
  }
  __initterm((undefined4 *)&DAT_10018028,(undefined4 *)&DAT_1001802c);
  if (param_3 != 0) {
    FUN_1000e350();
    return;
  }
  DAT_10018f78 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_1000e340 @ 1000e340 ==== 
 * signature: undefined __stdcall FUN_1000e340(void)
 * body: 1000e340-1000e34a
 */

void FUN_1000e340(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_1000e350 @ 1000e350 ==== 
 * signature: undefined __stdcall FUN_1000e350(void)
 * body: 1000e350-1000e35a
 */

void FUN_1000e350(void)

{
  FUN_1000c0a0(0xd);
  return;
}



/* ==== __initterm @ 1000e360 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000e360-1000e37f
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



/* ==== FUN_1000e380 @ 1000e380 ==== 
 * signature: undefined __stdcall FUN_1000e380(void)
 * body: 1000e380-1000e394
 */

void FUN_1000e380(void)

{
  DAT_1001bbc4 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_1000e3a0 @ 1000e3a0 ==== 
 * signature: undefined __stdcall FUN_1000e3a0(void)
 * body: 1000e3a0-1000e3ac
 */

void FUN_1000e3a0(void)

{
  HeapDestroy(DAT_1001bbc4);
  return;
}



/* ==== FUN_1000e3b0 @ 1000e3b0 ==== 
 * signature: undefined __stdcall FUN_1000e3b0(void)
 * body: 1000e3b0-1000e589
 */

void FUN_1000e3b0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_1000f140(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1001bbc0 = 0x20;
  DAT_1001bac0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1001bac0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar10 + UVar4);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_1001bbc0 < (int)UVar4) {
      piVar7 = &DAT_1001bac4;
      do {
        puVar1 = (undefined4 *)FUN_1000f140(0x480);
        UVar5 = DAT_1001bbc0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_1001bbc0 = DAT_1001bbc0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_1001bbc0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1001bac0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_1001bac0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_1001bbc0);
  return;
}



/* ==== __ioterm @ 1000e590 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 1000e590-1000e5e4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1001bac0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_1000c1a0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1001bbc0);
  return;
}



/* ==== FUN_1000e5f0 @ 1000e5f0 ==== 
 * signature: undefined __stdcall FUN_1000e5f0(void)
 * body: 1000e5f0-1000e6cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e5f0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar6 = 0;
  cVar1 = *DAT_10018e24;
  pcVar7 = DAT_10018e24;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar6 = iVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  }
  piVar2 = (int *)FUN_1000f140(iVar6 * 4 + 4);
  _DAT_10018f58 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10018e24;
  pcVar7 = DAT_10018e24;
  do {
    if (cVar1 == '\0') {
      FUN_1000c1a0(DAT_10018e24);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      iVar6 = FUN_1000f140(~uVar3);
      *piVar2 = iVar6;
      if (iVar6 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar7;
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
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 1000e6d0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000e6d0-1000e76a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001a8e0,0x104);
  _DAT_10018f68 = &DAT_1001a8e0;
  pbVar2 = &DAT_1001a8e0;
  if (*DAT_1001bbd0 != 0) {
    pbVar2 = DAT_1001bbd0;
  }
  FUN_1000e770(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000f140(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000e770(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10018f50 = puVar1;
  _DAT_10018f4c = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_1000e770 @ 1000e770 ==== 
 * signature: undefined __cdecl FUN_1000e770(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000e770-1000e93f
 */

void __cdecl FUN_1000e770(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
    pbVar4 = param_1 + 1;
    bVar1 = *pbVar4;
    while ((bVar1 != 0x22 && (*pbVar4 != 0))) {
      if (((*(byte *)((int)&DAT_10018fa8 + *pbVar4 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = pbVar4 + 1;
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
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10018fa8 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000e7e0;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000e7e0:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar4;
      while (bVar1 == 0x5c) {
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar4;
      }
      if (*pbVar4 == 0x22) {
        pbVar6 = pbVar4;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar4 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar4;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar4 = pbVar6;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10018fa8 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000e90f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10018fa8 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar4 = pbVar4 + 1;
          pbVar6 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar4;
        param_3 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar6 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000e90f:
        pbVar4 = pbVar4 + 1;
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



/* ==== __setmbcp @ 1000e940 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1000e940-1000eb62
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
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_100190ac == CodePage) {
    FUN_1000c0a0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_1000c0a0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100190d0;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10018fa8;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100190e0 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100190c8)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10018fa8 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_100190ac = CodePage;
      _DAT_100190b0 = _CPtoLCID(CodePage);
      DAT_100190bc = *(undefined4 *)(&DAT_100190d8 + local_18 * 0x30);
      DAT_100190b8 = *(undefined4 *)(&DAT_100190d4 + local_18 * 0x30);
      DAT_100190c0 = *(undefined4 *)(local_18 * 0x30 + 0x100190dc);
      FUN_1000c0a0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100191c0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10018fa8;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100190b0 = 0;
      DAT_100190ac = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10018fa8 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10018fa8 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_100190ac = CodePage;
      _DAT_100190b0 = _CPtoLCID(CodePage);
    }
    DAT_100190b8 = 0;
    DAT_100190bc = 0;
    DAT_100190c0 = 0;
    FUN_1000c0a0(0x19);
    return 0;
  }
  if (DAT_100190c4 == 0) {
    FUN_1000c0a0(0x19);
    return -1;
  }
  setSBCS();
  FUN_1000c0a0(0x19);
  return 0;
}



/* ==== getSystemCP @ 1000eb70 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000eb70-1000ebbc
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
    DAT_100190c4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000eb8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100190c4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000eba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100197d8;
  }
  DAT_100190c4 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1000ebc0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1000ebc0-1000ebf7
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



/* ==== setSBCS @ 1000ec20 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000ec20-1000ec4b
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
  
  puVar2 = &DAT_10018fa8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100190b8 = 0;
  DAT_100190ac = 0;
  _DAT_100190b0 = 0;
  DAT_100190bc = 0;
  DAT_100190c0 = 0;
  return;
}



/* ==== ___initmbctable @ 1000ec50 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1000ec50-1000ec5a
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



/* ==== FUN_1000ec60 @ 1000ec60 ==== 
 * signature: LPSTR __stdcall FUN_1000ec60(void)
 * body: 1000ec60-1000edf4
 */

LPSTR FUN_1000ec60(void)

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
  if (DAT_100191c4 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100191c4 = 2;
    }
    else {
      DAT_100191c4 = 1;
    }
  }
  if (DAT_100191c4 != 1) {
    if (DAT_100191c4 != 2) {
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
    pCVar4 = (LPSTR)FUN_1000f140((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_1000f140(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_1000c1a0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_1000ee00 @ 1000ee00 ==== 
 * signature: undefined __cdecl FUN_1000ee00(undefined4 param_1)
 * body: 1000ee00-1000ee09
 */

void __cdecl FUN_1000ee00(undefined4 param_1)

{
  DAT_10018e34 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 1000ee10 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000ee10-1000ee4c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10018e30 == 1) || ((DAT_10018e30 == 0 && (DAT_10018e34 == 1)))) {
    FUN_1000ee50(0xfc);
    if (DAT_10019250 != (code *)0x0) {
      (*DAT_10019250)();
    }
    FUN_1000ee50(0xff);
  }
  return;
}



/* ==== FUN_1000ee50 @ 1000ee50 ==== 
 * signature: undefined __cdecl FUN_1000ee50(int param_1)
 * body: 1000ee50-1000f03c
 */

void __cdecl FUN_1000ee50(int param_1)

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
  piVar2 = &DAT_100191c8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10019250);
  if ((&DAT_100191c8)[iVar4 * 2] == param_1) {
    if ((DAT_10018e30 == 1) || ((DAT_10018e30 == 0 && (DAT_10018e34 == 1)))) {
      hFile = *(HANDLE *)(DAT_1001bac0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100191cc);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x100191cc);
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



/* ==== _abort @ 1000f040 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1000f040-1000f05a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000f05b-1000f05e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_1000ee50(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000f068 @ 1000f068 ==== 
 * signature: undefined4 __cdecl FUN_1000f068(int param_1, PVOID param_2, undefined4 param_3)
 * body: 1000f068-1000f124
 */

undefined4 __cdecl FUN_1000f068(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_1000b796();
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



/* ==== FUN_1000f125 @ 1000f125 ==== 
 * signature: undefined __stdcall FUN_1000f125(int param_1)
 * body: 1000f125-1000f13f
 */

void FUN_1000f125(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_1000f140 @ 1000f140 ==== 
 * signature: undefined __cdecl FUN_1000f140(SIZE_T param_1)
 * body: 1000f140-1000f153
 */

void __cdecl FUN_1000f140(SIZE_T param_1)

{
  FUN_1000f160(param_1,DAT_100197fc);
  return;
}



/* ==== FUN_1000f160 @ 1000f160 ==== 
 * signature: int __cdecl FUN_1000f160(SIZE_T param_1, int param_2)
 * body: 1000f160-1000f19f
 */

int __cdecl FUN_1000f160(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000f1a0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000f1a0 @ 1000f1a0 ==== 
 * signature: undefined __cdecl FUN_1000f1a0(SIZE_T param_1)
 * body: 1000f1a0-1000f1b4
 */

void __cdecl FUN_1000f1a0(SIZE_T param_1)

{
  HeapAlloc(DAT_1001bbc4,0,param_1);
  return;
}



/* ==== FUN_1000f1c0 @ 1000f1c0 ==== 
 * signature: undefined __stdcall FUN_1000f1c0(void)
 * body: 1000f1c0-1000f286
 */

void FUN_1000f1c0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_1001bab0 == 0) {
    DAT_1001bab0 = 0x200;
  }
  else if (DAT_1001bab0 < 0x14) {
    DAT_1001bab0 = 0x14;
  }
  DAT_1001aaac = FUN_1000f460(DAT_1001bab0,4);
  if (DAT_1001aaac == (LPVOID)0x0) {
    DAT_1001bab0 = 0x14;
    DAT_1001aaac = FUN_1000f460(0x14,4);
    if (DAT_1001aaac == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10019258;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001aaac + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10019268;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001bac0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100192c8);
  return;
}



/* ==== FUN_1000f290 @ 1000f290 ==== 
 * signature: undefined __stdcall FUN_1000f290(void)
 * body: 1000f290-1000f2a3
 */

void FUN_1000f290(void)

{
  FUN_10010a70();
  if (DAT_10018f70 != '\0') {
    FUN_10010920();
    return;
  }
  return;
}



/* ==== FUN_1000f2a4 @ 1000f2a4 ==== 
 * signature: undefined FUN_1000f2a4(void)
 * body: 1000f2a4-1000f2a4
 */

void FUN_1000f2a4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2a5 @ 1000f2a5 ==== 
 * signature: undefined FUN_1000f2a5(void)
 * body: 1000f2a5-1000f2a5
 */

void FUN_1000f2a5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2a6 @ 1000f2a6 ==== 
 * signature: undefined FUN_1000f2a6(void)
 * body: 1000f2a6-1000f2a6
 */

void FUN_1000f2a6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2a7 @ 1000f2a7 ==== 
 * signature: undefined FUN_1000f2a7(void)
 * body: 1000f2a7-1000f2a7
 */

void FUN_1000f2a7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2a8 @ 1000f2a8 ==== 
 * signature: undefined FUN_1000f2a8(void)
 * body: 1000f2a8-1000f2a8
 */

void FUN_1000f2a8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2a9 @ 1000f2a9 ==== 
 * signature: undefined FUN_1000f2a9(void)
 * body: 1000f2a9-1000f2a9
 */

void FUN_1000f2a9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2aa @ 1000f2aa ==== 
 * signature: undefined FUN_1000f2aa(void)
 * body: 1000f2aa-1000f2aa
 */

void FUN_1000f2aa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2ab @ 1000f2ab ==== 
 * signature: undefined FUN_1000f2ab(void)
 * body: 1000f2ab-1000f2ab
 */

void FUN_1000f2ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2ac @ 1000f2ac ==== 
 * signature: undefined FUN_1000f2ac(void)
 * body: 1000f2ac-1000f2ac
 */

void FUN_1000f2ac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2ad @ 1000f2ad ==== 
 * signature: undefined FUN_1000f2ad(void)
 * body: 1000f2ad-1000f2ad
 */

void FUN_1000f2ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2ae @ 1000f2ae ==== 
 * signature: undefined FUN_1000f2ae(void)
 * body: 1000f2ae-1000f2ae
 */

void FUN_1000f2ae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f2af @ 1000f2af ==== 
 * signature: undefined FUN_1000f2af(void)
 * body: 1000f2af-1000f2af
 */

void FUN_1000f2af(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_ValidateRead @ 1000f2b0 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
 * body: 1000f2b0-1000f2cf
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



/* ==== FID_conflict:_ValidateRead @ 1000f2d0 ==== 
 * signature: bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
 * body: 1000f2d0-1000f2ef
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



/* ==== _ValidateExecute @ 1000f2f0 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 1000f2f0-1000f30a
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



/* ==== FID_conflict:_memcpy @ 1000f310 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000f310-1000f346;1000f358-1000f36a;1000f36c-1000f378;1000f388-1000f3ac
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
switchD_1000f3d9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000f3d9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000f3d9_caseD_3:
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
        goto switchD_1000f3d9_caseD_1;
      case 2:
        goto switchD_1000f3d9_caseD_2;
      case 3:
        goto switchD_1000f3d9_caseD_3;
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
switchD_1000f340_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000f340_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000f340_caseD_3:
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
      goto switchD_1000f340_caseD_1;
    case 2:
      goto switchD_1000f340_caseD_2;
    case 3:
      goto switchD_1000f340_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000f379 @ 1000f379 ==== 
 * signature: undefined4 __stdcall FUN_1000f379(void)
 * body: 1000f379-1000f386
 */

undefined4 FUN_1000f379(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000f3ad @ 1000f3ad ==== 
 * signature: undefined4 __fastcall FUN_1000f3ad(int param_1)
 * body: 1000f3ad-1000f3b8
 */

undefined4 __fastcall FUN_1000f3ad(int param_1)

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



/* ==== FUN_1000f3b9 @ 1000f3b9 ==== 
 * signature: undefined4 __fastcall FUN_1000f3b9(uint param_1, int param_2)
 * body: 1000f3b9-1000f3df;1000f3f0-1000f405;1000f418-1000f425
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000f3b9(uint param_1,int param_2)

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
switchD_1000f3d9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000f3d9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000f3d9_caseD_3:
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
      goto switchD_1000f3d9_caseD_0;
    case 2:
      goto switchD_1000f3d9_caseD_2;
    case 3:
      goto switchD_1000f3d9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000f3d9_caseD_0;
}



/* ==== FUN_1000f406 @ 1000f406 ==== 
 * signature: undefined4 __stdcall FUN_1000f406(void)
 * body: 1000f406-1000f417
 */

undefined4 FUN_1000f406(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000f426 @ 1000f426 ==== 
 * signature: undefined4 __fastcall FUN_1000f426(uint param_1, int param_2)
 * body: 1000f426-1000f452;1000f454-1000f45d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000f426(uint param_1,int param_2)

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



/* ==== FUN_1000f460 @ 1000f460 ==== 
 * signature: LPVOID __cdecl FUN_1000f460(int param_1, int param_2)
 * body: 1000f460-1000f4b1
 */

LPVOID __cdecl FUN_1000f460(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_1001bbc4,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_100197fc == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_1000f4c0 @ 1000f4c0 ==== 
 * signature: undefined4 __cdecl FUN_1000f4c0(undefined4 param_1, undefined4 param_2)
 * body: 1000f4c0-1000f54b
 */

undefined4 __cdecl FUN_1000f4c0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_1000e340();
  uVar1 = FUN_10010bc0(DAT_1001bbcc);
  if (uVar1 < (uint)((int)DAT_1001bbc8 + (4 - (int)DAT_1001bbcc))) {
    iVar2 = FUN_10010bc0(DAT_1001bbcc);
    pvVar3 = FUN_10010b50(DAT_1001bbcc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_1000e350();
      return 0;
    }
    DAT_1001bbc8 = (undefined4 *)
                   (((int)DAT_1001bbc8 - (int)DAT_1001bbcc & 0xfffffffcU) + (int)pvVar3);
    DAT_1001bbcc = pvVar3;
  }
  *DAT_1001bbc8 = param_2;
  DAT_1001bbc8 = DAT_1001bbc8 + 1;
  FUN_1000e350();
  return param_2;
}



/* ==== FUN_1000f54c @ 1000f54c ==== 
 * signature: undefined FUN_1000f54c(void)
 * body: 1000f54c-1000f54c
 */

void FUN_1000f54c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f54d @ 1000f54d ==== 
 * signature: undefined FUN_1000f54d(void)
 * body: 1000f54d-1000f54d
 */

void FUN_1000f54d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f54e @ 1000f54e ==== 
 * signature: undefined FUN_1000f54e(void)
 * body: 1000f54e-1000f54e
 */

void FUN_1000f54e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f54f @ 1000f54f ==== 
 * signature: undefined FUN_1000f54f(void)
 * body: 1000f54f-1000f54f
 */

void FUN_1000f54f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f550 @ 1000f550 ==== 
 * signature: int __stdcall FUN_1000f550(undefined4 param_1)
 * body: 1000f550-1000f550
 */

int FUN_1000f550(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_1000f4c0(param_1,unaff_retaddr);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_1000f554 @ 1000f554 ==== 
 * signature: undefined FUN_1000f554(void)
 * body: 1000f554-1000f562
 */

int FUN_1000f554(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_1000f4c0(in_EAX,unaff_retaddr);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_1000f563 @ 1000f563 ==== 
 * signature: undefined FUN_1000f563(void)
 * body: 1000f563-1000f563
 */

void FUN_1000f563(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f564 @ 1000f564 ==== 
 * signature: undefined FUN_1000f564(void)
 * body: 1000f564-1000f564
 */

void FUN_1000f564(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f565 @ 1000f565 ==== 
 * signature: undefined FUN_1000f565(void)
 * body: 1000f565-1000f565
 */

void FUN_1000f565(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f566 @ 1000f566 ==== 
 * signature: undefined FUN_1000f566(void)
 * body: 1000f566-1000f566
 */

void FUN_1000f566(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f567 @ 1000f567 ==== 
 * signature: undefined FUN_1000f567(void)
 * body: 1000f567-1000f567
 */

void FUN_1000f567(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f568 @ 1000f568 ==== 
 * signature: undefined FUN_1000f568(void)
 * body: 1000f568-1000f568
 */

void FUN_1000f568(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f569 @ 1000f569 ==== 
 * signature: undefined FUN_1000f569(void)
 * body: 1000f569-1000f569
 */

void FUN_1000f569(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f56a @ 1000f56a ==== 
 * signature: undefined FUN_1000f56a(void)
 * body: 1000f56a-1000f56a
 */

void FUN_1000f56a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f56b @ 1000f56b ==== 
 * signature: undefined FUN_1000f56b(void)
 * body: 1000f56b-1000f56b
 */

void FUN_1000f56b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f56c @ 1000f56c ==== 
 * signature: undefined FUN_1000f56c(void)
 * body: 1000f56c-1000f56c
 */

void FUN_1000f56c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f56d @ 1000f56d ==== 
 * signature: undefined FUN_1000f56d(void)
 * body: 1000f56d-1000f56d
 */

void FUN_1000f56d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f56e @ 1000f56e ==== 
 * signature: undefined FUN_1000f56e(void)
 * body: 1000f56e-1000f56e
 */

void FUN_1000f56e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f56f @ 1000f56f ==== 
 * signature: undefined FUN_1000f56f(void)
 * body: 1000f56f-1000f56f
 */

void FUN_1000f56f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000f570 @ 1000f570 ==== 
 * signature: undefined __stdcall FUN_1000f570(void)
 * body: 1000f570-1000f5a5
 */

void FUN_1000f570(void)

{
  DAT_1001bbcc = (undefined4 *)FUN_1000f140(0x80);
  if (DAT_1001bbcc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001bbcc = 0;
  DAT_1001bbc8 = DAT_1001bbcc;
  return;
}



/* ==== __control87 @ 1000f5b0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 1000f5b0-1000f5ee
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 1000f5f0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 1000f5f0-1000f607
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 1000f610 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 1000f610-1000f6b0
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 1000f6c0 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 1000f6c0-1000f74c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __fptrap @ 1000f750 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 1000f750-1000f75a
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 1000f760 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 1000f760-1000f7f0
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10019578 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10019578[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== _tolower @ 1000f800 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 1000f800-1000f86d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_100197c8 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001aaa4 == 0;
    if (bVar1) {
      _DAT_1001aaa8 = _DAT_1001aaa8 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000c0a0(0x13);
      return _C;
    }
    _DAT_1001aaa8 = _DAT_1001aaa8 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 1000f870 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 1000f870-1000f954
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  int iVar2;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_100197c8 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_10019568 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10019578 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_10019578[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_10010ee0(DAT_100197c8,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __ZeroTail @ 1000f960 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 1000f960-1000f9c3
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 1000f9d0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 1000f9d0-1000fa32
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 1000fa40 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 1000fa40-1000faeb
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 1000faf0 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 1000faf0-1000fb0c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 1000fb10 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 1000fb10-1000fb1e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 1000fb20 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 1000fb20-1000fb3c
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== __ShrMan @ 1000fb40 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 1000fb40-1000fbec
 * note: Library Function - Single Match  __ShrMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 1000fbf0 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 1000fbf0-1000fdba
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 1000fdc0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 1000fdc0-1000fdd7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10019788);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 1000fde0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 1000fde0-1000fdf7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_100197a0);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 1000fe00 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 1000fe00-1000fe34
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 1000fe40 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 1000fe40-1000fe74
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 1000fe80 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 1000fe80-1000ff00
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 1000ff10 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 1000ff10-1000ff90
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== ___dtold @ 1000ffa0 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 1000ffa0-1001005b
 * note: Library Function - Single Match  ___dtold  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== __write @ 10010060 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10010060-100100d7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001bbc0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001bac0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_100100e0(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10011ec0();
  *piVar2 = 9;
  puVar3 = FUN_10011ed0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_100100e0 @ 100100e0 ==== 
 * signature: int __cdecl FUN_100100e0(uint param_1, char * param_2, uint param_3)
 * body: 100100e0-100102da
 */

int __cdecl FUN_100100e0(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar5 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10010214:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar7 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar5 = iVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_10010214;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar5;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10011ec0();
    *piVar3 = 0x1c;
    puVar4 = FUN_10011ed0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10011ec0();
  *piVar3 = 9;
  puVar4 = FUN_10011ed0();
  *puVar4 = 5;
  return -1;
}



/* ==== __write @ 100102e0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 100102e0-10010357
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001bbc0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001bac0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,(LONG)_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_10011ec0();
  *piVar2 = 9;
  puVar3 = FUN_10011ed0();
  *puVar3 = 0;
  return -1;
}



/* ==== __lseek_lk @ 10010360 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10010360-100103e1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_10011f80(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10011ec0();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __getbuf @ 100103f0 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 100103f0-1001043a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_100194d8 = _DAT_100194d8 + 1;
  pcVar1 = (char *)FUN_1000f140(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== FUN_10010440 @ 10010440 ==== 
 * signature: byte __cdecl FUN_10010440(uint param_1)
 * body: 10010440-1001046f
 */

byte __cdecl FUN_10010440(uint param_1)

{
  if (DAT_1001bbc0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== _wctomb @ 10010470 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 10010470-100104c5
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1001aaa4 == 0;
  if (bVar2) {
    _DAT_1001aaa8 = _DAT_1001aaa8 + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (!bVar2) {
    FUN_1000c0a0(0x13);
    return iVar1;
  }
  _DAT_1001aaa8 = _DAT_1001aaa8 + -1;
  return iVar1;
}



/* ==== __wctomb_lk @ 100104d0 ==== 
 * signature: int __cdecl __wctomb_lk(LPSTR param_1, WCHAR param_2)
 * body: 100104d0-10010563
 * note: Library Function - Single Match  __wctomb_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __wctomb_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __wctomb_lk(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_100197c8 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_10011ec0();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_100197d8,0x220,&param_2,1,param_1,DAT_10019568,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_10011ec0();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== __aulldiv @ 10010570 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10010570-100105d7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 100105e0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 100105e0-10010654
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== ___crtMessageBoxA @ 10010660 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10010660-100106f1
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
  if (DAT_100197dc != (FARPROC)0x0) {
LAB_100106af:
    if (DAT_100197e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_100197e0)();
    }
    if ((iVar1 != 0) && (DAT_100197e4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100197e4)(iVar1);
    }
    iVar1 = (*DAT_100197dc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100197dc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100197dc != (FARPROC)0x0) {
      DAT_100197e0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100197e4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100106af;
    }
  }
  return 0;
}



/* ==== _raise @ 10010700 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10010700-100107db;100107df-100108a7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100107dc-100107de
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_100197e8;
    pcVar6 = DAT_100197e8;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_10010798;
  case 0xf:
    local_c = &DAT_100197f4;
    pcVar6 = DAT_100197f4;
    break;
  case 0x15:
    local_c = &DAT_100197ec;
    pcVar6 = DAT_100197ec;
    break;
  case 0x16:
    local_c = &DAT_100197f0;
    pcVar6 = DAT_100197f0;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10010798:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_1000c0a0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_1000c0a0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_1001080f;
    }
  }
  else {
LAB_1001080f:
    if (_SigNum == 8) {
      if (DAT_10019558 < DAT_1001955c + DAT_10019558) {
        iVar4 = DAT_10019558 * 0xc;
        iVar5 = DAT_10019558;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_10019558 + DAT_1001955c);
      }
      goto LAB_10010856;
    }
  }
  *local_c = 0;
LAB_10010856:
  if (bVar1) {
    FUN_1000c0a0(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 100108e0 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 100108e0-10010910
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_10019564 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== FUN_10010920 @ 10010920 ==== 
 * signature: int __stdcall FUN_10010920(void)
 * body: 10010920-100109b7
 */

int FUN_10010920(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001bab0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001aaac + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001aaac + iVar4) + 0x20));
          FUN_1000c1a0(*(LPVOID *)(DAT_1001aaac + iVar4));
          *(undefined4 *)(DAT_1001aaac + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001bab0);
  }
  FUN_1000c0a0(2);
  return iVar2;
}



/* ==== __fflush_lk @ 100109c0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 100109c0-100109fb
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 10010a00 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10010a00-10010a63
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_10010a70 @ 10010a70 ==== 
 * signature: undefined __stdcall FUN_10010a70(void)
 * body: 10010a70-10010a70
 */

void FUN_10010a70(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10010a72 @ 10010a72 ==== 
 * signature: undefined FUN_10010a72(void)
 * body: 10010a72-10010a7a
 */

void FUN_10010a72(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_10010a7b @ 10010a7b ==== 
 * signature: undefined FUN_10010a7b(void)
 * body: 10010a7b-10010a7b
 */

void FUN_10010a7b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010a7c @ 10010a7c ==== 
 * signature: undefined FUN_10010a7c(void)
 * body: 10010a7c-10010a7c
 */

void FUN_10010a7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010a7d @ 10010a7d ==== 
 * signature: undefined FUN_10010a7d(void)
 * body: 10010a7d-10010a7d
 */

void FUN_10010a7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010a7e @ 10010a7e ==== 
 * signature: undefined FUN_10010a7e(void)
 * body: 10010a7e-10010a7e
 */

void FUN_10010a7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010a7f @ 10010a7f ==== 
 * signature: undefined FUN_10010a7f(void)
 * body: 10010a7f-10010a7f
 */

void FUN_10010a7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10010a80 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10010a80-10010b4a
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_1001bab0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1001aaac + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1001aaac + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1001aaac + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1001bab0);
  }
  FUN_1000c0a0(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_10010b50 @ 10010b50 ==== 
 * signature: LPVOID __cdecl FUN_10010b50(LPVOID param_1, uint param_2)
 * body: 10010b50-10010bbe
 */

LPVOID __cdecl FUN_10010b50(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_1000f140(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_1001bbc4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_100197fc == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_1000c1a0(param_1);
  return (LPVOID)0x0;
}



/* ==== FUN_10010bbf @ 10010bbf ==== 
 * signature: undefined FUN_10010bbf(void)
 * body: 10010bbf-10010bbf
 */

void FUN_10010bbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bc0 @ 10010bc0 ==== 
 * signature: undefined __stdcall FUN_10010bc0(LPCVOID param_1)
 * body: 10010bc0-10010bc0
 */

void FUN_10010bc0(LPCVOID param_1)

{
  HeapSize(DAT_1001bbc4,0,param_1);
  return;
}



/* ==== FUN_10010bc4 @ 10010bc4 ==== 
 * signature: undefined FUN_10010bc4(void)
 * body: 10010bc4-10010bd4
 */

void FUN_10010bc4(void)

{
  LPCVOID in_EAX;
  
  HeapSize(DAT_1001bbc4,0,in_EAX);
  return;
}



/* ==== FUN_10010bd5 @ 10010bd5 ==== 
 * signature: undefined FUN_10010bd5(void)
 * body: 10010bd5-10010bd5
 */

void FUN_10010bd5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bd6 @ 10010bd6 ==== 
 * signature: undefined FUN_10010bd6(void)
 * body: 10010bd6-10010bd6
 */

void FUN_10010bd6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bd7 @ 10010bd7 ==== 
 * signature: undefined FUN_10010bd7(void)
 * body: 10010bd7-10010bd7
 */

void FUN_10010bd7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bd8 @ 10010bd8 ==== 
 * signature: undefined FUN_10010bd8(void)
 * body: 10010bd8-10010bd8
 */

void FUN_10010bd8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bd9 @ 10010bd9 ==== 
 * signature: undefined FUN_10010bd9(void)
 * body: 10010bd9-10010bd9
 */

void FUN_10010bd9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bda @ 10010bda ==== 
 * signature: undefined FUN_10010bda(void)
 * body: 10010bda-10010bda
 */

void FUN_10010bda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bdb @ 10010bdb ==== 
 * signature: undefined FUN_10010bdb(void)
 * body: 10010bdb-10010bdb
 */

void FUN_10010bdb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bdc @ 10010bdc ==== 
 * signature: undefined FUN_10010bdc(void)
 * body: 10010bdc-10010bdc
 */

void FUN_10010bdc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bdd @ 10010bdd ==== 
 * signature: undefined FUN_10010bdd(void)
 * body: 10010bdd-10010bdd
 */

void FUN_10010bdd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bde @ 10010bde ==== 
 * signature: undefined FUN_10010bde(void)
 * body: 10010bde-10010bde
 */

void FUN_10010bde(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10010bdf @ 10010bdf ==== 
 * signature: undefined FUN_10010bdf(void)
 * body: 10010bdf-10010bdf
 */

void FUN_10010bdf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetStringTypeW @ 10010be0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10010be0-10010d93
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_10019800 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,(LPCSTR)&DAT_100180d4,1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_10019800 = 2;
    }
    else {
      DAT_10019800 = 1;
    }
  }
  if (DAT_10019800 != 1) {
    if (DAT_10019800 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_100197d8;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_1000f460(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_1000f140(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_100197c8;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      FUN_1000c1a0(lpMultiByteStr);
      FUN_1000c1a0(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 10010da0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10010da0-10010ec2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10019804;
  if (DAT_10019804 == 0) {
    BVar1 = GetStringTypeA(0,1,(LPCSTR)&DAT_100180d4,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10019804 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_100197d8;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_1000f460(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_1000c1a0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_100197c8;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_10010ed0 @ 10010ed0 ==== 
 * signature: undefined4 __stdcall FUN_10010ed0(void)
 * body: 10010ed0-10010ed2
 */

undefined4 FUN_10010ed0(void)

{
  return 0;
}



/* ==== FUN_10010ee0 @ 10010ee0 ==== 
 * signature: int __cdecl FUN_10010ee0(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 10010ee0-1001110a
 */

int __cdecl
FUN_10010ee0(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10019978 == 0) {
    iVar1 = LCMapStringA(0,0x100,(LPCSTR)&DAT_100180d4,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10019978 = 1;
    }
    else {
      DAT_10019978 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10011110(param_3,param_4);
  }
  if (DAT_10019978 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10019978 != 1) {
    return DAT_10019978;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100197d8;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_1000f140(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_1000f140(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1001105b;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_100110f2;
      if (param_6 < iVar2) goto LAB_1001105b;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_100110f2:
      FUN_1000c1a0(lpWideCharStr);
      FUN_1000c1a0(lpDestStr);
      return iVar2;
    }
  }
LAB_1001105b:
  FUN_1000c1a0(lpWideCharStr);
  FUN_1000c1a0(lpDestStr);
  return 0;
}



/* ==== FUN_10011110 @ 10011110 ==== 
 * signature: int __cdecl FUN_10011110(char * param_1, int param_2)
 * body: 10011110-1001113b
 */

int __cdecl FUN_10011110(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10011135;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10011135:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== ___addl @ 10011140 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 10011140-10011162
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 10011170 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 10011170-100111d5
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 100111e0 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 100111e0-1001121d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 10011220 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 10011220-10011255
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== ___mtold12 @ 10011260 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 10011260-10011347
 * note: Library Function - Single Match  ___mtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== ___strgtold12 @ 10011350 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 10011350-10011979
 * note: Library Function - Single Match  ___strgtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_1001956c == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_10011600_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_10011804;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10011804;
      }
      if (DAT_1001956c == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_10011600_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10011804;
      }
      if (DAT_1001956c == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_10019568 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_1001956c == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_10011600_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_10019568 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_10011600_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10019568 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_10011804;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10011804;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10011804;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10011804;
      }
      goto switchD_10011600_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_10019568 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1001178a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1001178a:
      while( true ) {
        if (DAT_10019568 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_10011600_caseD_2c:
      iVar7 = 10;
LAB_10011804:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_10011600_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_10011902;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)&local_c,uVar13,mult12);
        local_28[0] = local_a;
        goto LAB_10011902;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_10011902:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}



/* ==== FUN_1001197a @ 1001197a ==== 
 * signature: undefined __fastcall FUN_1001197a(int param_1, uint param_2)
 * body: 1001197a-1001197b
 */

/* WARNING: Instruction at (ram,0x100119c6) overlaps instruction at (ram,0x100119c4)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_1001197a(int param_1,uint param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  code *pcVar6;
  char *pcVar7;
  byte bVar8;
  char cVar9;
  undefined4 in_EAX;
  undefined3 uVar14;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar15;
  undefined4 unaff_EBX;
  undefined1 *puVar16;
  int unaff_EBP;
  char *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_SS;
  undefined2 uVar17;
  byte in_CF;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  uint *puVar10;
  
  bVar8 = (byte)in_EAX + 1;
  bVar18 = 0xfe < (byte)in_EAX || CARRY1(bVar8,in_CF);
  uVar14 = (undefined3)((uint)in_EAX >> 8);
  bVar8 = bVar8 + in_CF;
  pbVar1 = (byte *)(CONCAT31(uVar14,bVar8) + -0x29effeec);
  bVar5 = *pbVar1 + (byte)param_2;
  bVar19 = CARRY1(*pbVar1,(byte)param_2) || CARRY1(bVar5,bVar18);
  *pbVar1 = bVar5 + bVar18;
  cVar9 = bVar8 + 1 + bVar19;
  puVar10 = (uint *)CONCAT31(uVar14,cVar9);
  *(char *)(unaff_EBP + 0x15) =
       *(char *)(unaff_EBP + 0x15) + (char)(param_2 >> 8) +
       (0xfe < bVar8 || CARRY1(bVar8 + 1,bVar19));
  uVar3 = *puVar10;
  *puVar10 = *puVar10 + param_2;
  piVar12 = (int *)CONCAT31(uVar14,(cVar9 + -0x16) - CARRY4(uVar3,param_2));
  *piVar12 = *piVar12 + param_2;
  puVar10 = unaff_EDI + 1;
  uVar4 = in((short)param_2);
  *unaff_EDI = uVar4;
  puVar16 = (undefined1 *)0x2510010f;
  iVar11 = *piVar12;
  uRam2510010f = in_SS;
  *piVar12 = *piVar12 + param_2;
  pcVar6 = (code *)swi(4);
  if (SCARRY4(iVar11,param_2)) {
    uVar20 = (*pcVar6)();
    param_2 = (uint)((ulonglong)uVar20 >> 0x20);
    piVar12 = (int *)uVar20;
    param_1 = extraout_ECX;
  }
  *(undefined2 *)(puVar16 + -4) = in_SS;
  *piVar12 = *piVar12 + param_2;
  uVar15 = CONCAT31((int3)(param_2 >> 8),(char)param_2 + (char)*puVar10);
  *piVar12 = *piVar12 + uVar15;
  uVar15 = uVar15 ^ *puVar10;
  *piVar12 = *piVar12 + uVar15;
  puVar13 = (uint *)(piVar12 + -0xffbffba);
  uVar3 = *puVar13;
  *puVar13 = *puVar13 + uVar15;
  if (SCARRY4(uVar3,uVar15)) {
    uVar3 = *puVar13;
    *puVar13 = *puVar13 + uVar15;
    if (!SCARRY4(uVar3,uVar15)) {
      iRam05050205 = iRam05050205 + (int)puVar13;
      bVar8 = (byte)((int)piVar12 + -0xebfceb6);
      bVar18 = 0x6f < bVar8;
      iVar11 = CONCAT31((int3)((uint)((int)piVar12 + -0xebfceb6) >> 8),bVar8 + 0x90);
      goto switchD_10011559_switchdataD_10011a00;
    }
    uVar3 = *puVar13;
    *puVar13 = *puVar13 + uVar15;
    if (SCARRY4(uVar3,uVar15) == (int)*puVar13 < 0) {
      bVar18 = CARRY4(*puVar13,uVar15);
      *puVar13 = *puVar13 + uVar15;
      LOCK();
      uVar2 = *(undefined1 *)(param_1 + (int)puVar13);
      *(undefined1 *)(param_1 + (int)puVar13) = (char)uVar15;
      uVar15 = CONCAT31((int3)(uVar15 >> 8),uVar2);
      UNLOCK();
      unaff_ESI[-0xeffeec] = unaff_ESI[-0xeffeec] + (char)puVar13 + bVar18;
      puVar16 = puVar16 + 4;
      goto code_r0x100119c2;
    }
  }
  else {
code_r0x100119c2:
    *puVar13 = *puVar13 + uVar15;
    cRam02050501 = cRam02050501 + (char)puVar13;
  }
  iVar11 = (int)piVar12 + iRam05050505 + -0x14c2d1bb;
  bVar8 = (byte)iVar11;
  bVar18 = 0xfb < bVar8;
  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),bVar8 + 4);
switchD_10011559_switchdataD_10011a00:
  *(int *)(puVar16 + -4) = iVar11;
  *(int *)(puVar16 + -8) = param_1;
  *(uint *)(puVar16 + -0xc) = uVar15;
  *(undefined4 *)(puVar16 + -0x10) = unaff_EBX;
  *(undefined1 **)(puVar16 + -0x14) = puVar16;
  *(int *)(puVar16 + -0x18) = unaff_EBP;
  *(char **)(puVar16 + -0x1c) = unaff_ESI;
  *(uint **)(puVar16 + -0x20) = puVar10;
  piVar12 = (int *)(iVar11 + 0x15601001 + (uint)bVar18);
  *piVar12 = *piVar12 + uVar15;
  pcVar7 = pcRam156b1001;
  uVar17 = *(undefined2 *)(puVar16 + -0x20);
  *piVar12 = (int)(pcRam156b1001 + *piVar12);
  *(char *)(param_1 + (int)piVar12) = *(char *)(param_1 + (int)piVar12) + (char)piVar12;
  puVar13 = (uint *)(CONCAT31((int3)((uint)piVar12 >> 8),(char)piVar12 + *pcVar7 + 'h') +
                    *(int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                     CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX)
                                    ));
  *(undefined2 *)(puVar16 + -0x1c) = uVar17;
  *puVar13 = (uint)(pcVar7 + *puVar13);
  *(undefined2 *)(puVar16 + -0x1c) = uVar17;
  uVar3 = *puVar13;
  *puVar13 = (uint)(pcVar7 + *puVar13);
  uVar14 = (undefined3)((uint)pcVar7 >> 8);
  cVar9 = (char)pcVar7 + *unaff_ESI + CARRY4(uVar3,(uint)pcVar7);
  uVar15 = CONCAT31(uVar14,cVar9);
  uVar3 = *puVar13;
  *puVar13 = *puVar13 + uVar15;
  *puVar13 = *puVar13 + CONCAT31(uVar14,cVar9 + *unaff_ESI + CARRY4(uVar3,uVar15));
  pcVar6 = (code *)*puVar10;
  *(undefined4 *)(puVar16 + -0x20) = 0x10011a62;
  uVar20 = (*pcVar6)();
  piVar12 = (int *)uVar20;
  *piVar12 = *piVar12 + (int)((ulonglong)uVar20 >> 0x20);
  *(char *)(extraout_ECX_00 + (int)piVar12) =
       *(char *)(extraout_ECX_00 + (int)piVar12) + (char)uVar20;
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}



/* ==== $I10_OUTPUT @ 10011aa0 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10011aa0-10011e3a
 * note: Library Function - Single Match  _$I10_OUTPUT  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_10013220((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_10011e19:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10011e19;
    goto LAB_10011deb;
  }
  if (psVar7 < psVar1) {
LAB_10011de5:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10011de5;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_10011deb:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __dosmaperr @ 10011e40 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10011e40-10011eb2
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10011ed0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10019980;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10011ec0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x10019984);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10019ae8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10011ec0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10011ec0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10011ec0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10011ec0 @ 10011ec0 ==== 
 * signature: int * __stdcall FUN_10011ec0(void)
 * body: 10011ec0-10011ec8
 */

int * FUN_10011ec0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10011ed0 @ 10011ed0 ==== 
 * signature: ulong * __stdcall FUN_10011ed0(void)
 * body: 10011ed0-10011ed8
 */

ulong * FUN_10011ed0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_10011ee0 @ 10011ee0 ==== 
 * signature: undefined4 __cdecl FUN_10011ee0(uint param_1)
 * body: 10011ee0-10011f70
 */

undefined4 __cdecl FUN_10011ee0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1001bbc0) {
    piVar3 = (int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10018e34 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10011f45;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10011f45:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10011ec0();
  *piVar3 = 9;
  puVar4 = FUN_10011ed0();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_10011f80 @ 10011f80 ==== 
 * signature: undefined4 __cdecl FUN_10011f80(uint param_1)
 * body: 10011f80-10011fc9
 */

undefined4 __cdecl FUN_10011f80(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1001bbc0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10011ec0();
  *piVar2 = 9;
  puVar3 = FUN_10011ed0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10011fd0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10011fd0-10012030
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_1001bac0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_1000c0a0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10012040 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10012040-10012067
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1001bac0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== _fclose @ 10012070 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10012070-100120ae
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 100120b0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 100120b0-1001210e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_1000c1a0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 10012110 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10012110-100121b1
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1001bbc0 <= (uint)_FileHandle) {
LAB_1001219e:
    piVar3 = FUN_10011ec0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1001bac0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1001219e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_10011f80(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1001218f;
    puVar2 = FUN_10011ed0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10011ec0();
  *piVar3 = 9;
LAB_1001218f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== FUN_100121c0 @ 100121c0 ==== 
 * signature: undefined4 __stdcall FUN_100121c0(void)
 * body: 100121c0-1001226b
 */

undefined4 FUN_100121c0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_100197d4 == 0) {
    PTR_PTR_1001a3dc = (undefined *)&PTR_DAT_1001a330;
    FUN_100125f0(DAT_10019ae8);
    FUN_1000c1a0(DAT_10019ae8);
    DAT_10019ae8 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1000f460(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_100125f0(puVar1);
    FUN_1000c1a0(puVar1);
    return 1;
  }
  PTR_PTR_1001a3dc = (undefined *)puVar1;
  FUN_100125f0(DAT_10019ae8);
  FUN_1000c1a0(DAT_10019ae8);
  DAT_10019ae8 = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 10012270 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 10012270-100125e3
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_10019b30;
  uVar40 = (uint)DAT_10019b2e;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_100125f0 @ 100125f0 ==== 
 * signature: undefined __cdecl FUN_100125f0(undefined4 * param_1)
 * body: 100125f0-10012822
 */

void __cdecl FUN_100125f0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_1000c1a0((LPVOID)param_1[1]);
    FUN_1000c1a0((LPVOID)param_1[2]);
    FUN_1000c1a0((LPVOID)param_1[3]);
    FUN_1000c1a0((LPVOID)param_1[4]);
    FUN_1000c1a0((LPVOID)param_1[5]);
    FUN_1000c1a0((LPVOID)param_1[6]);
    FUN_1000c1a0((LPVOID)*param_1);
    FUN_1000c1a0((LPVOID)param_1[8]);
    FUN_1000c1a0((LPVOID)param_1[9]);
    FUN_1000c1a0((LPVOID)param_1[10]);
    FUN_1000c1a0((LPVOID)param_1[0xb]);
    FUN_1000c1a0((LPVOID)param_1[0xc]);
    FUN_1000c1a0((LPVOID)param_1[0xd]);
    FUN_1000c1a0((LPVOID)param_1[7]);
    FUN_1000c1a0((LPVOID)param_1[0xe]);
    FUN_1000c1a0((LPVOID)param_1[0xf]);
    FUN_1000c1a0((LPVOID)param_1[0x10]);
    FUN_1000c1a0((LPVOID)param_1[0x11]);
    FUN_1000c1a0((LPVOID)param_1[0x12]);
    FUN_1000c1a0((LPVOID)param_1[0x13]);
    FUN_1000c1a0((LPVOID)param_1[0x14]);
    FUN_1000c1a0((LPVOID)param_1[0x15]);
    FUN_1000c1a0((LPVOID)param_1[0x16]);
    FUN_1000c1a0((LPVOID)param_1[0x17]);
    FUN_1000c1a0((LPVOID)param_1[0x18]);
    FUN_1000c1a0((LPVOID)param_1[0x19]);
    FUN_1000c1a0((LPVOID)param_1[0x1a]);
    FUN_1000c1a0((LPVOID)param_1[0x1b]);
    FUN_1000c1a0((LPVOID)param_1[0x1c]);
    FUN_1000c1a0((LPVOID)param_1[0x1d]);
    FUN_1000c1a0((LPVOID)param_1[0x1e]);
    FUN_1000c1a0((LPVOID)param_1[0x1f]);
    FUN_1000c1a0((LPVOID)param_1[0x20]);
    FUN_1000c1a0((LPVOID)param_1[0x21]);
    FUN_1000c1a0((LPVOID)param_1[0x22]);
    FUN_1000c1a0((LPVOID)param_1[0x23]);
    FUN_1000c1a0((LPVOID)param_1[0x24]);
    FUN_1000c1a0((LPVOID)param_1[0x25]);
    FUN_1000c1a0((LPVOID)param_1[0x26]);
    FUN_1000c1a0((LPVOID)param_1[0x27]);
    FUN_1000c1a0((LPVOID)param_1[0x28]);
    FUN_1000c1a0((LPVOID)param_1[0x29]);
    FUN_1000c1a0((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 10012830 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 10012830-10012922
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = (undefined1 *)FUN_1000f140(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_100128cb;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_100128cb;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_100128cb:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  FUN_1000c1a0(local_c);
  return 0;
}



/* ==== ___init_numeric @ 10012930 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10012930-10012b45
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_10019b2a;
  if (DAT_100197d0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10019aec,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10019af0,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10019af4,unaff_EDI);
    fix_grouping(DAT_10019af4);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000c1a0(DAT_10019aec);
      FUN_1000c1a0(DAT_10019af0);
      FUN_1000c1a0(DAT_10019af4);
      DAT_10019aec = (LPVOID)0x0;
      DAT_10019af0 = (LPVOID)0x0;
      DAT_10019af4 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001a420 != &DAT_1001a3e8) {
      FUN_1000c1a0(*(undefined **)PTR_PTR_1001a420);
      FUN_1000c1a0(*(LPVOID *)(PTR_PTR_1001a420 + 4));
      FUN_1000c1a0(*(LPVOID *)(PTR_PTR_1001a420 + 8));
    }
    *(LPVOID *)PTR_PTR_1001a420 = DAT_10019aec;
    *(LPVOID *)(PTR_PTR_1001a420 + 4) = DAT_10019af0;
    *(char **)(PTR_PTR_1001a420 + 8) = DAT_10019af4;
    _DAT_10019570 = 1;
    DAT_1001956c = **(undefined1 **)PTR_PTR_1001a420;
    return 0;
  }
  FUN_1000c1a0(DAT_10019aec);
  FUN_1000c1a0(DAT_10019af0);
  FUN_1000c1a0(DAT_10019af4);
  DAT_10019aec = (LPVOID)0x0;
  DAT_10019af0 = (LPVOID)0x0;
  DAT_10019af4 = (char *)0x0;
  uVar4 = FUN_1000f140(2);
  *(undefined4 *)PTR_PTR_1001a420 = uVar4;
  if (*(undefined2 **)PTR_PTR_1001a420 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001a420 = 0x2e;
  uVar4 = FUN_1000f140(2);
  *(undefined4 *)(PTR_PTR_1001a420 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001a420 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001a420 + 4) = 0;
  uVar4 = FUN_1000f140(2);
  *(undefined4 *)(PTR_PTR_1001a420 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001a420 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001a420 + 8) = 0;
  _DAT_10019570 = 1;
  DAT_1001956c = **(undefined1 **)PTR_PTR_1001a420;
  return 0;
}



/* ==== fix_grouping @ 10012b50 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 10012b50-10012b96
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10012c64 @ 10012c64 ==== 
 * signature: undefined4 __fastcall FUN_10012c64(undefined * param_1)
 * body: 10012c64-10012c8e
 */

undefined4 __fastcall FUN_10012c64(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1001a3f8 = param_1;
  FUN_10012e30(unaff_retaddr);
  FUN_1000c1a0(DAT_10019af8);
  DAT_10019af8 = (LPVOID)0x0;
  return 0;
}



/* ==== FUN_10012c8f @ 10012c8f ==== 
 * signature: undefined FUN_10012c8f(void)
 * body: 10012c8f-10012c8f
 */

void FUN_10012c8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012c90 @ 10012c90 ==== 
 * signature: undefined FUN_10012c90(void)
 * body: 10012c90-10012dde
 */

uint FUN_10012c90(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  void *unaff_EDI;
  
  uVar15 = (uint)DAT_10019b24;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_10012de0(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EDI);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EDI);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EDI);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EDI);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EDI);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EDI);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EDI);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EDI);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EDI);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EDI);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_10012ddf @ 10012ddf ==== 
 * signature: undefined FUN_10012ddf(void)
 * body: 10012ddf-10012ddf
 */

void FUN_10012ddf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012de0 @ 10012de0 ==== 
 * signature: undefined __stdcall FUN_10012de0(char * param_1)
 * body: 10012de0-10012de0
 */

void FUN_10012de0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10012de4 @ 10012de4 ==== 
 * signature: undefined FUN_10012de4(void)
 * body: 10012de4-10012e22
 */

void __fastcall FUN_10012de4(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_2;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_2, '/' < cVar2 && (cVar2 < ':'))) {
        *param_2 = cVar2 + -0x30;
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          return;
        }
      }
      pcVar3 = param_2;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_2 == '\0') {
        return;
      }
    }
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  } while( true );
}



/* ==== FUN_10012e23 @ 10012e23 ==== 
 * signature: undefined FUN_10012e23(void)
 * body: 10012e23-10012e23
 */

void FUN_10012e23(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e24 @ 10012e24 ==== 
 * signature: undefined FUN_10012e24(void)
 * body: 10012e24-10012e24
 */

void FUN_10012e24(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e25 @ 10012e25 ==== 
 * signature: undefined FUN_10012e25(void)
 * body: 10012e25-10012e25
 */

void FUN_10012e25(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e26 @ 10012e26 ==== 
 * signature: undefined FUN_10012e26(void)
 * body: 10012e26-10012e26
 */

void FUN_10012e26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e27 @ 10012e27 ==== 
 * signature: undefined FUN_10012e27(void)
 * body: 10012e27-10012e27
 */

void FUN_10012e27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e28 @ 10012e28 ==== 
 * signature: undefined FUN_10012e28(void)
 * body: 10012e28-10012e28
 */

void FUN_10012e28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e29 @ 10012e29 ==== 
 * signature: undefined FUN_10012e29(void)
 * body: 10012e29-10012e29
 */

void FUN_10012e29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e2a @ 10012e2a ==== 
 * signature: undefined FUN_10012e2a(void)
 * body: 10012e2a-10012e2a
 */

void FUN_10012e2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e2b @ 10012e2b ==== 
 * signature: undefined FUN_10012e2b(void)
 * body: 10012e2b-10012e2b
 */

void FUN_10012e2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e2c @ 10012e2c ==== 
 * signature: undefined FUN_10012e2c(void)
 * body: 10012e2c-10012e2c
 */

void FUN_10012e2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e2d @ 10012e2d ==== 
 * signature: undefined FUN_10012e2d(void)
 * body: 10012e2d-10012e2d
 */

void FUN_10012e2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e2e @ 10012e2e ==== 
 * signature: undefined FUN_10012e2e(void)
 * body: 10012e2e-10012e2e
 */

void FUN_10012e2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e2f @ 10012e2f ==== 
 * signature: undefined FUN_10012e2f(void)
 * body: 10012e2f-10012e2f
 */

void FUN_10012e2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e30 @ 10012e30 ==== 
 * signature: undefined __stdcall FUN_10012e30(int param_1)
 * body: 10012e30-10012e30
 */

void FUN_10012e30(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1001a3ec)) {
    FUN_1000c1a0(*(undefined **)(param_1 + 0xc));
    FUN_1000c1a0(*(LPVOID *)(param_1 + 0x10));
    FUN_1000c1a0(*(LPVOID *)(param_1 + 0x14));
    FUN_1000c1a0(*(LPVOID *)(param_1 + 0x18));
    FUN_1000c1a0(*(LPVOID *)(param_1 + 0x1c));
    FUN_1000c1a0(*(LPVOID *)(param_1 + 0x20));
    FUN_1000c1a0(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10012e31 @ 10012e31 ==== 
 * signature: undefined FUN_10012e31(void)
 * body: 10012e31-10012e95
 */

void FUN_10012e31(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_1001a3ec)) {
    FUN_1000c1a0(*(undefined **)(param_2 + 0xc));
    FUN_1000c1a0(*(LPVOID *)(param_2 + 0x10));
    FUN_1000c1a0(*(LPVOID *)(param_2 + 0x14));
    FUN_1000c1a0(*(LPVOID *)(param_2 + 0x18));
    FUN_1000c1a0(*(LPVOID *)(param_2 + 0x1c));
    FUN_1000c1a0(*(LPVOID *)(param_2 + 0x20));
    FUN_1000c1a0(*(LPVOID *)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_10012e96 @ 10012e96 ==== 
 * signature: undefined FUN_10012e96(void)
 * body: 10012e96-10012e96
 */

void FUN_10012e96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e97 @ 10012e97 ==== 
 * signature: undefined FUN_10012e97(void)
 * body: 10012e97-10012e97
 */

void FUN_10012e97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e98 @ 10012e98 ==== 
 * signature: undefined FUN_10012e98(void)
 * body: 10012e98-10012e98
 */

void FUN_10012e98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e99 @ 10012e99 ==== 
 * signature: undefined FUN_10012e99(void)
 * body: 10012e99-10012e99
 */

void FUN_10012e99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e9a @ 10012e9a ==== 
 * signature: undefined FUN_10012e9a(void)
 * body: 10012e9a-10012e9a
 */

void FUN_10012e9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e9b @ 10012e9b ==== 
 * signature: undefined FUN_10012e9b(void)
 * body: 10012e9b-10012e9b
 */

void FUN_10012e9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e9c @ 10012e9c ==== 
 * signature: undefined FUN_10012e9c(void)
 * body: 10012e9c-10012e9c
 */

void FUN_10012e9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e9d @ 10012e9d ==== 
 * signature: undefined FUN_10012e9d(void)
 * body: 10012e9d-10012e9d
 */

void FUN_10012e9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e9e @ 10012e9e ==== 
 * signature: undefined FUN_10012e9e(void)
 * body: 10012e9e-10012e9e
 */

void FUN_10012e9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10012e9f @ 10012e9f ==== 
 * signature: undefined FUN_10012e9f(void)
 * body: 10012e9f-10012e9f
 */

void FUN_10012e9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 10012ea0 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 10012ea0-1001314b
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  BOOL BVar5;
  uint uVar6;
  undefined1 *puVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  BYTE *pBVar10;
  void *unaff_EBP;
  undefined1 *_DWInfoType;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _DWInfoType = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_100197c8 == 0) {
    PTR_DAT_10019578 = &DAT_10019582;
    PTR_DAT_1001957c = &DAT_10019582;
    FUN_1000c1a0(DAT_10019afc);
    FUN_1000c1a0(DAT_10019b00);
    DAT_10019afc = (undefined2 *)0x0;
    DAT_10019b00 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100197d8 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_10019b1c,(LPCWSTR)0xb,0x100197d8,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_1000f140(0x202);
    puVar4 = (undefined2 *)FUN_1000f140(0x202);
    _DWInfoType = (undefined1 *)FUN_1000f140(0x101);
    local_18 = (LPCWSTR)FUN_1000f140(0x202);
    if ((puVar3 != (undefined2 *)0x0) &&
       (((puVar4 != (undefined2 *)0x0 && (_DWInfoType != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar7 = _DWInfoType;
      do {
        *puVar7 = (char)iVar2;
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar5 = GetCPInfo(DAT_100197d8,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_10019568 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_10019568) {
          pBVar10 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar10[1] != 0))) {
            uVar6 = (uint)*pBVar10;
            if (uVar6 <= pBVar10[1]) {
              do {
                _DWInfoType[uVar6] = 0;
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
            }
            pBVar10 = pBVar10 + 2;
            bVar1 = *pBVar10;
          }
        }
        BVar5 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_DWInfoType,(LPCSTR)0x100,(int)(puVar3 + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar5 != 0) {
          *puVar3 = 0;
          iVar2 = 0;
          pWVar8 = local_18;
          do {
            *pWVar8 = (WCHAR)iVar2;
            pWVar8 = pWVar8 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar5 = ___crtGetStringTypeW(1,local_18,0x100,puVar4 + 1,0,0);
          if (BVar5 != 0) {
            *puVar4 = 0;
            if (1 < (int)DAT_10019568) {
              pBVar10 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar10[1] != 0))) {
                uVar6 = (uint)*pBVar10;
                if (uVar6 <= pBVar10[1]) {
                  puVar9 = puVar3 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    puVar9 = puVar9 + 1;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
                }
                pBVar10 = pBVar10 + 2;
                local_14.LeadByte[0] = *pBVar10;
              }
            }
            PTR_DAT_10019578 = (undefined *)(puVar3 + 1);
            PTR_DAT_1001957c = (undefined *)(puVar4 + 1);
            if (DAT_10019afc != (LPVOID)0x0) {
              FUN_1000c1a0(DAT_10019afc);
            }
            DAT_10019afc = puVar3;
            if (DAT_10019b00 != (LPVOID)0x0) {
              FUN_1000c1a0(DAT_10019b00);
            }
            DAT_10019b00 = puVar4;
            FUN_1000c1a0(_DWInfoType);
            FUN_1000c1a0(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_1000c1a0(puVar3);
  FUN_1000c1a0(puVar4);
  FUN_1000c1a0(_DWInfoType);
  FUN_1000c1a0(local_18);
  return 1;
}



/* ==== FUN_10013150 @ 10013150 ==== 
 * signature: undefined4 __stdcall FUN_10013150(void)
 * body: 10013150-10013152
 */

undefined4 FUN_10013150(void)

{
  return 0;
}



/* ==== _strcspn @ 10013160 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 10013160-1001319d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 100131a0 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 100131a0-100131d7
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 100131e0 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 100131e0-10013219
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== FUN_10013220 @ 10013220 ==== 
 * signature: undefined __cdecl FUN_10013220(int * param_1, int * param_2)
 * body: 10013220-100134c5
 */

void __cdecl FUN_10013220(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_100133f3;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_100133f3:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 100134d0 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 100134d0-1001354a
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar4 = &PTR_s_M_d_yy_1001a3d0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar4 = (undefined **)&DAT_1001a530;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar4 = ppuVar4 + 0x15;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        ppuVar1 = ppuVar4 + uVar2 * 3;
        ppuVar3 = ppuVar1;
        if (0x7fff < *(ushort *)ppuVar1) {
          ppuVar3 = (undefined **)&local_c;
          local_c = SUB42(*ppuVar1,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar1 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar1[1],0);
          uStack_6 = (undefined2)((uint)ppuVar1[1] >> 0x10);
          local_4 = ppuVar1[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_10013220(param_1,(int *)ppuVar3);
      }
    }
  }
  return;
}



/* ==== __close @ 10013550 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10013550-100135bd
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001bbc0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001bac0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10011ec0();
  *piVar2 = 9;
  puVar3 = FUN_10011ed0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 100135c0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 100135c0-10013648
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10011f80(2);
    iVar2 = FUN_10011f80(1);
    if (iVar1 != iVar2) goto LAB_100135ea;
  }
  else {
LAB_100135ea:
    hObject = (HANDLE)FUN_10011f80(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001360a;
    }
  }
  DVar4 = 0;
LAB_1001360a:
  FUN_10011ee0(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10013650 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10013650-10013688
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_1000c1a0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== ___getlocaleinfo @ 10013690 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 10013690-10013845
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  SIZE_T _Count;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_1001a9e8,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_1001a9e8;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_10019568 < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10019578 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_1001a9f0 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Count == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) ||
       (pbVar3 = (byte *)FUN_1000f140((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_10013767;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_10013767;
  }
  _Dest = (char *)FUN_1000f140(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_1000c1a0(pbVar3);
    }
    return 0;
  }
LAB_10013767:
  if (bVar1) {
    FUN_1000c1a0(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 10013850 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 10013850-1001397d
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  SIZE_T cchData;
  LPSTR lpLCData;
  
  iVar1 = DAT_1001a424;
  if (DAT_1001a424 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001a424 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_100197d8;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_1000f140(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        FUN_1000c1a0(lpLCData);
        return iVar1;
      }
    }
    FUN_1000c1a0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 10013980 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 10013980-10013abe
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_1001a428;
  if (DAT_1001a428 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1001a428 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_100197d8;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_1000f140(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        FUN_1000c1a0(lpLCData);
        return iVar1;
      }
    }
    FUN_1000c1a0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 10013ac0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 10013ac0-10013b86
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_100197c8 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_10013b0e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_10013b0e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001aaa4;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_1001aaa8 = _DAT_1001aaa8 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_10013b67;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_10013b67:
    if (uVar9 == 0) {
      _DAT_1001aaa8 = _DAT_1001aaa8 + -1;
    }
    else {
      FUN_1000c0a0(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10013b90 @ 10013b90 ==== 
 * signature: undefined __cdecl FUN_10013b90(char * param_1)
 * body: 10013b90-10013bb5
 */

void __cdecl FUN_10013b90(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_1000f140(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== FUN_10013bc0 @ 10013bc0 ==== 
 * signature: undefined FUN_10013bc0(void)
 * body: 10013bc0-10013bc4
 */

int __fastcall FUN_10013bc0(undefined4 param_1,int param_2)

{
  return param_2 + -1;
}



/* ==== FUN_10013bc5 @ 10013bc5 ==== 
 * signature: undefined FUN_10013bc5(void)
 * body: 10013bc5-10013c8b
 */

uint * FUN_10013bc5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_10013c8c @ 10013c8c ==== 
 * signature: undefined FUN_10013c8c(void)
 * body: 10013c8c-10013c8c
 */

void FUN_10013c8c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013c8d @ 10013c8d ==== 
 * signature: undefined FUN_10013c8d(void)
 * body: 10013c8d-10013c8d
 */

void FUN_10013c8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013c8e @ 10013c8e ==== 
 * signature: undefined FUN_10013c8e(void)
 * body: 10013c8e-10013c8e
 */

void FUN_10013c8e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10013c8f @ 10013c8f ==== 
 * signature: undefined FUN_10013c8f(void)
 * body: 10013c8f-10013c8f
 */

void FUN_10013c8f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _strlen @ 10013c90 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10013c90-10013d0a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_10013cb0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10013ce3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10013cb0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_10013ce3;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 10013d0c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 10013d0c-10013d11
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x10013d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


