#
# Be sure to run `pod lib lint LTGMSSL.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see https://guides.cocoapods.org/syntax/podspec.html
#

Pod::Spec.new do |s|
  s.name             = 'LTGMSSL'
  s.version          = '0.1.0'
  s.summary          = 'LTGMSSL 国密加密库 LTGMSSL 国密库 实现了简单的 SM2 SM3 SM4'

# This description is used to generate tags and improve search results.
#   * Think: What does it do? Why did you write it? What is the focus?
#   * Try to keep it short, snappy and to the point.
#   * Write the description between the DESC delimiters below.
#   * Finally, don't worry about the indent, CocoaPods strips it!

  s.description      = <<-DESC
TODO: Add long description of the pod here.
                       DESC

  s.homepage         = 'https://github.com/yelon21/LTGMSSL'
  # s.screenshots     = 'www.example.com/screenshots_1', 'www.example.com/screenshots_2'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { 'yelon21' => 'yl21ly@qq.com' }
  s.source           = { :git => 'https://github.com/yelon21/LTGMSSL.git', :tag => s.version.to_s }
  # s.social_media_url = 'https://twitter.com/<TWITTER_USERNAME>'

  s.ios.deployment_target = '10.0'
  
  # s.resource_bundles = {
  #   'LTGMSSL' => ['LTGMSSL/Assets/*.png']
  # }

  s.private_header_files = 'LTGMSSL/gmssl/include/gmssl/*.h'

  s.source_files = 'LTBaiDuLocation/Classes/**/*'
  s.vendored_frameworks = 'LTGMSSL.framework'
#  s.header_mappings_dir = 'LTGMSSL/gmssl/include/gmssl'
  # s.frameworks = 'UIKit', 'MapKit'
  # s.dependency 'AFNetworking', '~> 2.3'
  
  s.pod_target_xcconfig = {
    # ‘${PODS_ROOT}’ 指向 Pods 项目的根目录
    # ‘${PODS_TARGET_SRCROOT}’ 指向当前 Pod 的源文件根目录（推荐）
    # 这里添加 openssl 目录和其下的 include 目录到头文件搜索路径
    'HEADER_SEARCH_PATHS' => '"${PODS_TARGET_SRCROOT}/LTGMSSL/gmssl/include" "${PODS_TARGET_SRCROOT}/LTGMSSL/gmssl"',
    
    # 通常，C库会有一些预编译宏定义，也需要在这里设置
    # ‘OTHER_CFLAGS’ => ‘-DOPENSSL_NO_PRINT …‘, # 根据库的文档添加必要的宏
  }
  s.static_framework = true
  
  s.script_phases = [
  {
    :name => 'Show PODS_TARGET_SRCROOT for LTGMSSL',
    :script => 'echo "👉 PODS_TARGET_SRCROOT for LTGMSSL is: $PODS_TARGET_SRCROOT - $PODS_ROOT"',
    :execution_position => :before_compile
  }
]
end
