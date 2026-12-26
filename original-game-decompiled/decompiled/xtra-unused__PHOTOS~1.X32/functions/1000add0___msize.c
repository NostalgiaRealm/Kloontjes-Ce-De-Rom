
/* ==== __msize @ 1000add0 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 1000add0-1000ae35
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_100044a0(9);
    return (uint)bVar1 << 4;
  }
  FUN_100044a0(9);
  SVar3 = HeapSize(DAT_10011664,0,_Memory);
  return SVar3;
}


