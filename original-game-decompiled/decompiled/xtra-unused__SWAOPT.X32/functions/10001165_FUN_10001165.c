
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


