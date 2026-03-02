#
# Be sure to run `pod lib lint AdAlliance.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see http://guides.cocoapods.org/syntax/podspec.html


Pod::Spec.new do |s|
  s.name             = 'YanAdAlliance'
  s.version          = '5.0'
  s.summary          = 'iOS_YanAdAlliance 2345 广告商业化sdk'

# This description is used to generate tags and improve search results.
#   * Think: What does it do? Why did you write it? What is the focus?
#   * Try to keep it short, snappy and to the point.
#   * Write the description between the DESC delimiters below.
#   * Finally, don't worry about the indent, CocoaPods strips it!


  s.homepage         = 'https://github.com/AdAlliance-dev/AdAlliance.git'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { 'jiapm' => 'jiapm@2345.com' }
  s.source           = { :git => 'https://github.com/AdAlliance-dev/AdAlliance.git', :tag => s.version.to_s }
  
  # 系统
  s.ios.deployment_target = '13.0'

  s.vendored_frameworks = "SDK/AdAlliance.xcframework"  # 二进制包路径
 
  s.preserve_paths = "SDK/AdAlliance.xcframework"       # 保留文件路径
  
  # 依赖的系统framework
  s.frameworks =  "Foundation", "SafariServices", "CoreMotion"
  

  # 依赖的第三方库pod形式
  s.dependency 'AFNetworking', '~> 4.0.1'
  s.dependency 'Reachability', '~> 3.7.6'
  s.dependency 'SDWebImage', '~> 5.21.6'
  s.dependency 'SDWebImageFLPlugin', '~> 0.6.0'
  s.dependency 'Ads-CN', '~> 7.4.0.5'

  s.static_framework = true

  # 配置xconfig文件
  s.pod_target_xcconfig = {
  'IPHONEOS_DEPLOYMENT_TARGET' => '13.0',
  'MACH_O_TYPE' => 'staticlib',
  'OTHER_CFLAGS' => '-fembed-bitcode',
  'STRIP_STYLE' => 'debugging',
  'DEPLOYMENT_POSTPROCESSING' => 'YES',
  }

end
