/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_PREEXECUTEFILESETTING_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_PREEXECUTEFILESETTING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * 预执行脚本配置
                */
                class PreExecuteFileSetting : public AbstractModel
                {
                public:
                    PreExecuteFileSetting();
                    ~PreExecuteFileSetting() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>脚本在COS上路径</p>
                     * @return Path <p>脚本在COS上路径</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>脚本在COS上路径</p>
                     * @param _path <p>脚本在COS上路径</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>执行脚本参数</p>
                     * @return Args <p>执行脚本参数</p>
                     * 
                     */
                    std::string GetArgs() const;

                    /**
                     * 设置<p>执行脚本参数</p>
                     * @param _args <p>执行脚本参数</p>
                     * 
                     */
                    void SetArgs(const std::string& _args);

                    /**
                     * 判断参数 Args 是否已赋值
                     * @return Args 是否已赋值
                     * 
                     */
                    bool ArgsHasBeenSet() const;

                    /**
                     * 获取<p>COS的Bucket名称</p>
                     * @return Bucket <p>COS的Bucket名称</p>
                     * 
                     */
                    std::string GetBucket() const;

                    /**
                     * 设置<p>COS的Bucket名称</p>
                     * @param _bucket <p>COS的Bucket名称</p>
                     * 
                     */
                    void SetBucket(const std::string& _bucket);

                    /**
                     * 判断参数 Bucket 是否已赋值
                     * @return Bucket 是否已赋值
                     * 
                     */
                    bool BucketHasBeenSet() const;

                    /**
                     * 获取<p>COS的Region名称</p>
                     * @return Region <p>COS的Region名称</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>COS的Region名称</p>
                     * @param _region <p>COS的Region名称</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>COS的Domain数据</p>
                     * @return Domain <p>COS的Domain数据</p>
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置<p>COS的Domain数据</p>
                     * @param _domain <p>COS的Domain数据</p>
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                    /**
                     * 获取<p>执行顺序</p>
                     * @return RunOrder <p>执行顺序</p>
                     * 
                     */
                    int64_t GetRunOrder() const;

                    /**
                     * 设置<p>执行顺序</p>
                     * @param _runOrder <p>执行顺序</p>
                     * 
                     */
                    void SetRunOrder(const int64_t& _runOrder);

                    /**
                     * 判断参数 RunOrder 是否已赋值
                     * @return RunOrder 是否已赋值
                     * 
                     */
                    bool RunOrderHasBeenSet() const;

                    /**
                     * 获取<p>resourceAfter（资源申请完成、主机初始化完成后）、clusterBefore（软件安装完成后、集群启动前）、clusterAfter（集群启动完成后）、serviceBefore（节点销毁（缩容）流程中）</p>
                     * @return WhenRun <p>resourceAfter（资源申请完成、主机初始化完成后）、clusterBefore（软件安装完成后、集群启动前）、clusterAfter（集群启动完成后）、serviceBefore（节点销毁（缩容）流程中）</p>
                     * 
                     */
                    std::string GetWhenRun() const;

                    /**
                     * 设置<p>resourceAfter（资源申请完成、主机初始化完成后）、clusterBefore（软件安装完成后、集群启动前）、clusterAfter（集群启动完成后）、serviceBefore（节点销毁（缩容）流程中）</p>
                     * @param _whenRun <p>resourceAfter（资源申请完成、主机初始化完成后）、clusterBefore（软件安装完成后、集群启动前）、clusterAfter（集群启动完成后）、serviceBefore（节点销毁（缩容）流程中）</p>
                     * 
                     */
                    void SetWhenRun(const std::string& _whenRun);

                    /**
                     * 判断参数 WhenRun 是否已赋值
                     * @return WhenRun 是否已赋值
                     * 
                     */
                    bool WhenRunHasBeenSet() const;

                    /**
                     * 获取<p>脚本文件名</p>
                     * @return CosFileName <p>脚本文件名</p>
                     * 
                     */
                    std::string GetCosFileName() const;

                    /**
                     * 设置<p>脚本文件名</p>
                     * @param _cosFileName <p>脚本文件名</p>
                     * 
                     */
                    void SetCosFileName(const std::string& _cosFileName);

                    /**
                     * 判断参数 CosFileName 是否已赋值
                     * @return CosFileName 是否已赋值
                     * 
                     */
                    bool CosFileNameHasBeenSet() const;

                    /**
                     * 获取<p>脚本的cos地址</p>
                     * @return CosFileURI <p>脚本的cos地址</p>
                     * 
                     */
                    std::string GetCosFileURI() const;

                    /**
                     * 设置<p>脚本的cos地址</p>
                     * @param _cosFileURI <p>脚本的cos地址</p>
                     * 
                     */
                    void SetCosFileURI(const std::string& _cosFileURI);

                    /**
                     * 判断参数 CosFileURI 是否已赋值
                     * @return CosFileURI 是否已赋值
                     * 
                     */
                    bool CosFileURIHasBeenSet() const;

                    /**
                     * 获取<p>cos的SecretId</p>
                     * @return CosSecretId <p>cos的SecretId</p>
                     * 
                     */
                    std::string GetCosSecretId() const;

                    /**
                     * 设置<p>cos的SecretId</p>
                     * @param _cosSecretId <p>cos的SecretId</p>
                     * 
                     */
                    void SetCosSecretId(const std::string& _cosSecretId);

                    /**
                     * 判断参数 CosSecretId 是否已赋值
                     * @return CosSecretId 是否已赋值
                     * 
                     */
                    bool CosSecretIdHasBeenSet() const;

                    /**
                     * 获取<p>Cos的SecretKey</p>
                     * @return CosSecretKey <p>Cos的SecretKey</p>
                     * 
                     */
                    std::string GetCosSecretKey() const;

                    /**
                     * 设置<p>Cos的SecretKey</p>
                     * @param _cosSecretKey <p>Cos的SecretKey</p>
                     * 
                     */
                    void SetCosSecretKey(const std::string& _cosSecretKey);

                    /**
                     * 判断参数 CosSecretKey 是否已赋值
                     * @return CosSecretKey 是否已赋值
                     * 
                     */
                    bool CosSecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>cos的appid</p>
                     * @return AppId <p>cos的appid</p>
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 设置<p>cos的appid</p>
                     * @param _appId <p>cos的appid</p>
                     * 
                     */
                    void SetAppId(const std::string& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>备注</p>
                     * @return Remark <p>备注</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>备注</p>
                     * @param _remark <p>备注</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>节点类型</p>
                     * @return NodeTypes <p>节点类型</p>
                     * 
                     */
                    std::vector<std::string> GetNodeTypes() const;

                    /**
                     * 设置<p>节点类型</p>
                     * @param _nodeTypes <p>节点类型</p>
                     * 
                     */
                    void SetNodeTypes(const std::vector<std::string>& _nodeTypes);

                    /**
                     * 判断参数 NodeTypes 是否已赋值
                     * @return NodeTypes 是否已赋值
                     * 
                     */
                    bool NodeTypesHasBeenSet() const;

                    /**
                     * 获取<p>脚本执行规则</p>
                     * @return FailurePolicy <p>脚本执行规则</p>
                     * 
                     */
                    std::string GetFailurePolicy() const;

                    /**
                     * 设置<p>脚本执行规则</p>
                     * @param _failurePolicy <p>脚本执行规则</p>
                     * 
                     */
                    void SetFailurePolicy(const std::string& _failurePolicy);

                    /**
                     * 判断参数 FailurePolicy 是否已赋值
                     * @return FailurePolicy 是否已赋值
                     * 
                     */
                    bool FailurePolicyHasBeenSet() const;

                private:

                    /**
                     * <p>脚本在COS上路径</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>执行脚本参数</p>
                     */
                    std::string m_args;
                    bool m_argsHasBeenSet;

                    /**
                     * <p>COS的Bucket名称</p>
                     */
                    std::string m_bucket;
                    bool m_bucketHasBeenSet;

                    /**
                     * <p>COS的Region名称</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>COS的Domain数据</p>
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                    /**
                     * <p>执行顺序</p>
                     */
                    int64_t m_runOrder;
                    bool m_runOrderHasBeenSet;

                    /**
                     * <p>resourceAfter（资源申请完成、主机初始化完成后）、clusterBefore（软件安装完成后、集群启动前）、clusterAfter（集群启动完成后）、serviceBefore（节点销毁（缩容）流程中）</p>
                     */
                    std::string m_whenRun;
                    bool m_whenRunHasBeenSet;

                    /**
                     * <p>脚本文件名</p>
                     */
                    std::string m_cosFileName;
                    bool m_cosFileNameHasBeenSet;

                    /**
                     * <p>脚本的cos地址</p>
                     */
                    std::string m_cosFileURI;
                    bool m_cosFileURIHasBeenSet;

                    /**
                     * <p>cos的SecretId</p>
                     */
                    std::string m_cosSecretId;
                    bool m_cosSecretIdHasBeenSet;

                    /**
                     * <p>Cos的SecretKey</p>
                     */
                    std::string m_cosSecretKey;
                    bool m_cosSecretKeyHasBeenSet;

                    /**
                     * <p>cos的appid</p>
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>备注</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>节点类型</p>
                     */
                    std::vector<std::string> m_nodeTypes;
                    bool m_nodeTypesHasBeenSet;

                    /**
                     * <p>脚本执行规则</p>
                     */
                    std::string m_failurePolicy;
                    bool m_failurePolicyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_PREEXECUTEFILESETTING_H_
