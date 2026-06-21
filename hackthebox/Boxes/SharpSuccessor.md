Come to find out, building a C# project on a Linux machine is a headache... Here are the commands that I ran to make it work...

```
# Clone the repo:

git clone https://github.com/logangoins/SharpSuccessor.git

# When trying to build with vscode, I would get the following error: 

error MSB3644: The reference assemblies for .NETFramework,Version=v4.7.2 were not 
     found. To resolve this, install the Developer Pack (SDK/Targeting Pack) for this 
     framework version or retarget your application. You candownload .NET Framework Developer 
     Packs at https://aka.ms/msbuild/developerpacks 
     [/home/kali/hackthebox/eighteen/SharpSuccessor/SharpSuccessor/SharpSuccessor.csproj
     

# To work around this, we manually add the PackageReference item within the ItemGroup section of the .csproj: 

<PackageReference Include="Microsoft.NETFramework.ReferenceAssemblies" Version="1.0.3" 
  PrivateAssets="All" />

# Now we are able to build the project in vscode:

<ctrl+shift> b -> dotnet build



```