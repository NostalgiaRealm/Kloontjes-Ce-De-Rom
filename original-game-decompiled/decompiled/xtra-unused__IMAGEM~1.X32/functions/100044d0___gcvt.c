
/* ==== __gcvt @ 100044d0 ==== 
 * signature: char * __cdecl __gcvt(double _Val, int _NumOfDigits, char * _DstBuf)
 * body: 100044d0-10004582
 * note: Library Function - Single Match  __gcvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __gcvt
   
   Library: Visual Studio 1998 Release */

char * __cdecl __gcvt(double _Val,int _NumOfDigits,char *_DstBuf)

{
  int iVar1;
  char cVar2;
  STRFLT p_Var3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  size_t unaff_ESI;
  _strflt local_28;
  char local_18 [24];
  
  p_Var3 = __fltout2((_CRT_DOUBLE)_Val,&local_28,local_18,unaff_ESI);
  iVar1 = p_Var3->decpt + -1;
  if ((iVar1 < -1) || (_NumOfDigits + -1 < iVar1)) {
    pcVar4 = (char *)__cftoe(&_Val,_DstBuf,_NumOfDigits - 1,0,unaff_ESI);
  }
  else {
    pcVar4 = (char *)__cftof(&_Val,_DstBuf,_NumOfDigits - p_Var3->decpt,unaff_ESI);
  }
  cVar2 = *pcVar4;
  pcVar5 = pcVar4;
  while ((cVar2 != '\0' && (*pcVar5 != DAT_1000f934))) {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  pcVar6 = pcVar5 + 1;
  if (*pcVar5 != '\0') {
    cVar2 = *pcVar6;
    while ((cVar2 != '\0' && (*pcVar6 != 'e'))) {
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
    }
    pcVar5 = pcVar6 + -1;
    cVar2 = *pcVar5;
    while (cVar2 == '0') {
      pcVar5 = pcVar5 + -1;
      cVar2 = *pcVar5;
    }
    do {
      cVar2 = *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
      *pcVar5 = cVar2;
    } while (cVar2 != '\0');
  }
  return pcVar4;
}


