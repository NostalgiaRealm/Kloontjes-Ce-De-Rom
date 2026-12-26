
/* ==== FUN_0040b252 @ 0040b252 ==== 
 * signature: undefined __stdcall FUN_0040b252(void)
 * body: 0040b252-0040b4c7
 */

void FUN_0040b252(void)

{
  int iVar1;
  HDC hdc;
  HGDIOBJ h;
  uint local_148 [65];
  tagTEXTMETRICA local_44;
  LONG local_c;
  LONG local_8;
  
  FUN_0046b7c9();
  _memset(local_148,0,0x104);
  FUN_0040bd90((LPSTR)local_148,s_ASIFONT_FON_005271f0);
  iVar1 = AddFontResourceA((LPCSTR)local_148);
  DAT_00527190 = (short)iVar1;
  hdc = GetWindowDC(DAT_005371b4);
  h = FUN_0040b0c0(hdc,10,400,'\0',(uint *)0x0,&DAT_00527120,&DAT_00527124,
                   (undefined2 *)&DAT_00527128,(undefined2 *)&DAT_0052712c,&local_44);
  FUN_0040b178(2,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'\0',local_148,&DAT_00527100,&DAT_00527104,&DAT_00527108,
               &DAT_0052710c,&local_44);
  FUN_0040b178(3,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'\0',local_148,&DAT_00527110,&DAT_00527114,&DAT_00527118,
               &DAT_0052711c,&local_44);
  FUN_0042f281(1);
  FUN_0040b178(6,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'\0',local_148,&DAT_00527140,&DAT_00527144,
               (undefined2 *)&DAT_00527148,(undefined2 *)&DAT_0052714c,&local_44);
  FUN_0040b178(4,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'1',local_148,&DAT_00527150,(undefined2 *)&DAT_00527154,
               (undefined2 *)&DAT_00527158,(undefined2 *)&DAT_0052715c,&local_44);
  FUN_0040b178(5,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'1',local_148,&DAT_00527160,(undefined2 *)&DAT_00527164,
               (undefined2 *)&DAT_00527168,(undefined2 *)&DAT_0052716c,&local_44);
  FUN_0040b178(6,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'\0',local_148,&DAT_00527170,&DAT_00527174,
               (undefined2 *)&DAT_00527178,(undefined2 *)&DAT_0052717c,&local_44);
  FUN_0040b178(7,local_148,&local_8,&local_c);
  FUN_0040b0c0(hdc,local_8,local_c,'\0',local_148,&DAT_00527180,(undefined2 *)&DAT_00527184,
               (undefined2 *)&DAT_00527188,(undefined2 *)&DAT_0052718c,&local_44);
  SelectObject(hdc,h);
  ReleaseDC(DAT_005371b4,hdc);
  return;
}


