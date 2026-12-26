
/* ==== FUN_12c0_0a6e @ 12c0:0a6e ==== 
 * signature: undefined __cdecl16far FUN_12c0_0a6e(void)
 * body: 12c0:0a6e-12c0:0b5c;12c0:0b5e-12c0:0bc2
 */

void __cdecl16far FUN_12c0_0a6e(void)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_CS;
  uint *unaff_SS;
  uint *puVar6;
  undefined1 local_a [6];
  uint *local_4;
  
  GETPROFILESTRING(unaff_CS,2,local_a,unaff_SS,0x1000,(uint *)&UINT_1628_1628,
                   (char *)s_sTime_1628_1002,(uint *)&UINT_1628_1628,0x1008);
  *(undefined1 *)0xf3c4 = local_a[0];
  uVar3 = GETPROFILEINT();
  *(undefined1 *)0xf3c5 = uVar3;
  iVar4 = GETPROFILEINT(0x1778,0,0x1018,(uint *)&UINT_1628_1628,0x1020);
  uVar1 = DAT_1628_1f4c;
  *(char *)0xf3c6 = (-(iVar4 == 0) & 0x80U) - 0x20;
  GETPROFILESTRING(0x1778,5,0xf3c7,uVar1,0x1025,(uint *)&UINT_1628_1628,0x1029,
                   (uint *)&UINT_1628_1628,0x102f);
  GETPROFILESTRING(0x1778,5,0xf3cc,(uint *)&UINT_1628_1620,0x1034,(uint *)&UINT_1628_1628,0x1038,
                   (uint *)&UINT_1628_1628,0x103e);
  uVar1 = DAT_1628_1f4c;
  *(undefined1 *)0xf3d1 = 0;
  GETPROFILESTRING(0x1778,0x10,0xf3da,uVar1,0x1043,(uint *)&UINT_1628_1628,0xe864,
                   (uint *)&UINT_1628_1620,0x104a);
  pcVar5 = (char *)0xf3da;
  local_4 = (uint *)&UINT_1628_1620;
  puVar6 = (uint *)&UINT_1628_1628;
  cVar2 = DAT_1620_f3da;
  while ((((cVar2 != 'M' && (puVar6 = unaff_SS, *pcVar5 != 'd')) && (*pcVar5 != 'y')) &&
         (*pcVar5 != '\0'))) {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  if (*pcVar5 == 'y') {
    *(undefined1 *)0xf40a = 2;
  }
  else {
    *(bool *)0xf40a = *pcVar5 == 'd';
  }
  iVar4 = FUN_1008_22ba((byte *)&DAT_1620_f3da,(byte *)CONCAT22(puVar6,(byte *)0x104f));
  uVar1 = *(undefined2 *)&DAT_1628_1f4c;
  *(undefined1 *)0xf3d9 = *(undefined1 *)(iVar4 + -0xc26);
  GETPROFILESTRING(0x1008,0x20,0xf3ea,uVar1,0xe86f,(uint *)&UINT_1628_1620,0xe882,
                   (uint *)&UINT_1628_1620,0x1056);
  *(undefined1 *)0xf40b = 3;
  return;
}


