
/* ==== ClipLine @ 1002628b ==== 
 * signature: uint __stdcall ClipLine(CDC * param_1, int * param_2, int param_3, int param_4, char * param_5, uint param_6, uint param_7)
 * body: 1002628b-100263a1
 * note: Library Function - Single Match  unsigned int __stdcall ClipLine(class CDC *,int * const,int,int,char const *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    unsigned int __stdcall ClipLine(class CDC *,int * const,int,int,char const *,unsigned
   int,unsigned int)
   
   Library: Visual Studio 1998 Release */

uint ClipLine(CDC *param_1,int *param_2,int param_3,int param_4,char *param_5,uint param_6,
             uint param_7)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  byte *lpString;
  byte *pbVar4;
  tagTEXTMETRICA local_40;
  byte *local_8;
  
  GetTextMetricsA(*(HDC *)(param_1 + 4),&local_40);
  iVar3 = 0;
  lpString = (byte *)(param_5 + param_6);
  local_8 = (byte *)(param_5 + param_7);
  pbVar4 = lpString;
  do {
    if (local_8 <= pbVar4) break;
    bVar1 = *pbVar4;
    if (bVar1 == 9) {
      iVar3 = (iVar3 - iVar3 % param_4) + param_4;
    }
    else if ((DAT_1002c1d0 == 0) || ((*(byte *)((int)&DAT_100351a8 + bVar1 + 1) & 4) == 0)) {
      iVar3 = iVar3 + param_2[bVar1];
    }
    else {
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + local_40.tmAveCharWidth;
    }
    pbVar4 = pbVar4 + 1;
  } while (iVar3 <= param_3);
  DVar2 = GetTabbedTextExtentA
                    (*(HDC *)(param_1 + 8),(LPCSTR)lpString,(int)pbVar4 - (int)lpString,1,&param_4);
  if (param_3 < (short)DVar2) {
    do {
      if (DAT_1002c1d0 == 0) {
        pbVar4 = pbVar4 + -1;
      }
      else {
        pbVar4 = FUN_10014d5e(lpString,pbVar4);
      }
      DVar2 = GetTabbedTextExtentA
                        (*(HDC *)(param_1 + 8),(LPCSTR)lpString,(int)pbVar4 - (int)lpString,1,
                         &param_4);
    } while (param_3 < (short)DVar2);
  }
  else if ((short)DVar2 < param_3) {
    do {
      if (local_8 <= pbVar4) goto LAB_10026394;
      pbVar4 = FUN_1001403c(pbVar4);
      DVar2 = GetTabbedTextExtentA
                        (*(HDC *)(param_1 + 8),(LPCSTR)lpString,(int)pbVar4 - (int)lpString,1,
                         &param_4);
    } while ((short)DVar2 <= param_3);
    if (DAT_1002c1d0 == 0) {
      pbVar4 = pbVar4 + -1;
    }
    else {
      pbVar4 = FUN_10014d5e(lpString,pbVar4);
    }
  }
LAB_10026394:
  return (int)pbVar4 - (int)param_5;
}


