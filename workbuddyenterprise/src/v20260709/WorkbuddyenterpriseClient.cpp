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

#include <tencentcloud/workbuddyenterprise/v20260709/WorkbuddyenterpriseClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Workbuddyenterprise::V20260709;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

namespace
{
    const string VERSION = "2026-07-09";
    const string ENDPOINT = "workbuddyenterprise.tencentcloudapi.com";
}

WorkbuddyenterpriseClient::WorkbuddyenterpriseClient(const Credential &credential, const string &region) :
    WorkbuddyenterpriseClient(credential, region, ClientProfile())
{
}

WorkbuddyenterpriseClient::WorkbuddyenterpriseClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


WorkbuddyenterpriseClient::BindExternalAgentOutcome WorkbuddyenterpriseClient::BindExternalAgent(const BindExternalAgentRequest &request)
{
    auto outcome = MakeRequest(request, "BindExternalAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BindExternalAgentResponse rsp = BindExternalAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BindExternalAgentOutcome(rsp);
        else
            return BindExternalAgentOutcome(o.GetError());
    }
    else
    {
        return BindExternalAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::BindExternalAgentAsync(const BindExternalAgentRequest& request, const BindExternalAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BindExternalAgentRequest&;
    using Resp = BindExternalAgentResponse;

    DoRequestAsync<Req, Resp>(
        "BindExternalAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::BindExternalAgentOutcomeCallable WorkbuddyenterpriseClient::BindExternalAgentCallable(const BindExternalAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<BindExternalAgentOutcome>>();
    BindExternalAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const BindExternalAgentRequest&,
        BindExternalAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentOutcome WorkbuddyenterpriseClient::CreateAgent(const CreateAgentRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentResponse rsp = CreateAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentOutcome(rsp);
        else
            return CreateAgentOutcome(o.GetError());
    }
    else
    {
        return CreateAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentAsync(const CreateAgentRequest& request, const CreateAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentRequest&;
    using Resp = CreateAgentResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentOutcomeCallable WorkbuddyenterpriseClient::CreateAgentCallable(const CreateAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentOutcome>>();
    CreateAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentRequest&,
        CreateAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentMemoryEditOutcome WorkbuddyenterpriseClient::CreateAgentMemoryEdit(const CreateAgentMemoryEditRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentMemoryEdit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentMemoryEditResponse rsp = CreateAgentMemoryEditResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentMemoryEditOutcome(rsp);
        else
            return CreateAgentMemoryEditOutcome(o.GetError());
    }
    else
    {
        return CreateAgentMemoryEditOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentMemoryEditAsync(const CreateAgentMemoryEditRequest& request, const CreateAgentMemoryEditAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentMemoryEditRequest&;
    using Resp = CreateAgentMemoryEditResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentMemoryEdit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentMemoryEditOutcomeCallable WorkbuddyenterpriseClient::CreateAgentMemoryEditCallable(const CreateAgentMemoryEditRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentMemoryEditOutcome>>();
    CreateAgentMemoryEditAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentMemoryEditRequest&,
        CreateAgentMemoryEditOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentMemoryEvolutionReviewOutcome WorkbuddyenterpriseClient::CreateAgentMemoryEvolutionReview(const CreateAgentMemoryEvolutionReviewRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentMemoryEvolutionReview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentMemoryEvolutionReviewResponse rsp = CreateAgentMemoryEvolutionReviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentMemoryEvolutionReviewOutcome(rsp);
        else
            return CreateAgentMemoryEvolutionReviewOutcome(o.GetError());
    }
    else
    {
        return CreateAgentMemoryEvolutionReviewOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentMemoryEvolutionReviewAsync(const CreateAgentMemoryEvolutionReviewRequest& request, const CreateAgentMemoryEvolutionReviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentMemoryEvolutionReviewRequest&;
    using Resp = CreateAgentMemoryEvolutionReviewResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentMemoryEvolutionReview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentMemoryEvolutionReviewOutcomeCallable WorkbuddyenterpriseClient::CreateAgentMemoryEvolutionReviewCallable(const CreateAgentMemoryEvolutionReviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentMemoryEvolutionReviewOutcome>>();
    CreateAgentMemoryEvolutionReviewAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentMemoryEvolutionReviewRequest&,
        CreateAgentMemoryEvolutionReviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentMemoryImportOutcome WorkbuddyenterpriseClient::CreateAgentMemoryImport(const CreateAgentMemoryImportRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentMemoryImport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentMemoryImportResponse rsp = CreateAgentMemoryImportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentMemoryImportOutcome(rsp);
        else
            return CreateAgentMemoryImportOutcome(o.GetError());
    }
    else
    {
        return CreateAgentMemoryImportOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentMemoryImportAsync(const CreateAgentMemoryImportRequest& request, const CreateAgentMemoryImportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentMemoryImportRequest&;
    using Resp = CreateAgentMemoryImportResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentMemoryImport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentMemoryImportOutcomeCallable WorkbuddyenterpriseClient::CreateAgentMemoryImportCallable(const CreateAgentMemoryImportRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentMemoryImportOutcome>>();
    CreateAgentMemoryImportAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentMemoryImportRequest&,
        CreateAgentMemoryImportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentSessionOutcome WorkbuddyenterpriseClient::CreateAgentSession(const CreateAgentSessionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentSession");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentSessionResponse rsp = CreateAgentSessionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentSessionOutcome(rsp);
        else
            return CreateAgentSessionOutcome(o.GetError());
    }
    else
    {
        return CreateAgentSessionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentSessionAsync(const CreateAgentSessionRequest& request, const CreateAgentSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentSessionRequest&;
    using Resp = CreateAgentSessionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentSession", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentSessionOutcomeCallable WorkbuddyenterpriseClient::CreateAgentSessionCallable(const CreateAgentSessionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentSessionOutcome>>();
    CreateAgentSessionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentSessionRequest&,
        CreateAgentSessionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentVersionOutcome WorkbuddyenterpriseClient::CreateAgentVersion(const CreateAgentVersionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentVersionResponse rsp = CreateAgentVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentVersionOutcome(rsp);
        else
            return CreateAgentVersionOutcome(o.GetError());
    }
    else
    {
        return CreateAgentVersionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentVersionAsync(const CreateAgentVersionRequest& request, const CreateAgentVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentVersionRequest&;
    using Resp = CreateAgentVersionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentVersionOutcomeCallable WorkbuddyenterpriseClient::CreateAgentVersionCallable(const CreateAgentVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentVersionOutcome>>();
    CreateAgentVersionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentVersionRequest&,
        CreateAgentVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateAgentVersionFromSourceOutcome WorkbuddyenterpriseClient::CreateAgentVersionFromSource(const CreateAgentVersionFromSourceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentVersionFromSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentVersionFromSourceResponse rsp = CreateAgentVersionFromSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentVersionFromSourceOutcome(rsp);
        else
            return CreateAgentVersionFromSourceOutcome(o.GetError());
    }
    else
    {
        return CreateAgentVersionFromSourceOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateAgentVersionFromSourceAsync(const CreateAgentVersionFromSourceRequest& request, const CreateAgentVersionFromSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentVersionFromSourceRequest&;
    using Resp = CreateAgentVersionFromSourceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentVersionFromSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateAgentVersionFromSourceOutcomeCallable WorkbuddyenterpriseClient::CreateAgentVersionFromSourceCallable(const CreateAgentVersionFromSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentVersionFromSourceOutcome>>();
    CreateAgentVersionFromSourceAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateAgentVersionFromSourceRequest&,
        CreateAgentVersionFromSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::CreateScheduledTaskOutcome WorkbuddyenterpriseClient::CreateScheduledTask(const CreateScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateScheduledTaskResponse rsp = CreateScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateScheduledTaskOutcome(rsp);
        else
            return CreateScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return CreateScheduledTaskOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::CreateScheduledTaskAsync(const CreateScheduledTaskRequest& request, const CreateScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateScheduledTaskRequest&;
    using Resp = CreateScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::CreateScheduledTaskOutcomeCallable WorkbuddyenterpriseClient::CreateScheduledTaskCallable(const CreateScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateScheduledTaskOutcome>>();
    CreateScheduledTaskAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const CreateScheduledTaskRequest&,
        CreateScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DeleteAgentOutcome WorkbuddyenterpriseClient::DeleteAgent(const DeleteAgentRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAgentResponse rsp = DeleteAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAgentOutcome(rsp);
        else
            return DeleteAgentOutcome(o.GetError());
    }
    else
    {
        return DeleteAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DeleteAgentAsync(const DeleteAgentRequest& request, const DeleteAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAgentRequest&;
    using Resp = DeleteAgentResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DeleteAgentOutcomeCallable WorkbuddyenterpriseClient::DeleteAgentCallable(const DeleteAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAgentOutcome>>();
    DeleteAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DeleteAgentRequest&,
        DeleteAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DeleteScheduledTaskOutcome WorkbuddyenterpriseClient::DeleteScheduledTask(const DeleteScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteScheduledTaskResponse rsp = DeleteScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteScheduledTaskOutcome(rsp);
        else
            return DeleteScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteScheduledTaskOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DeleteScheduledTaskAsync(const DeleteScheduledTaskRequest& request, const DeleteScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteScheduledTaskRequest&;
    using Resp = DeleteScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DeleteScheduledTaskOutcomeCallable WorkbuddyenterpriseClient::DeleteScheduledTaskCallable(const DeleteScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteScheduledTaskOutcome>>();
    DeleteScheduledTaskAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DeleteScheduledTaskRequest&,
        DeleteScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DeleteSessionArtifactListOutcome WorkbuddyenterpriseClient::DeleteSessionArtifactList(const DeleteSessionArtifactListRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSessionArtifactList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSessionArtifactListResponse rsp = DeleteSessionArtifactListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSessionArtifactListOutcome(rsp);
        else
            return DeleteSessionArtifactListOutcome(o.GetError());
    }
    else
    {
        return DeleteSessionArtifactListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DeleteSessionArtifactListAsync(const DeleteSessionArtifactListRequest& request, const DeleteSessionArtifactListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSessionArtifactListRequest&;
    using Resp = DeleteSessionArtifactListResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSessionArtifactList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DeleteSessionArtifactListOutcomeCallable WorkbuddyenterpriseClient::DeleteSessionArtifactListCallable(const DeleteSessionArtifactListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSessionArtifactListOutcome>>();
    DeleteSessionArtifactListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DeleteSessionArtifactListRequest&,
        DeleteSessionArtifactListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentOutcome WorkbuddyenterpriseClient::DescribeAgent(const DescribeAgentRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentResponse rsp = DescribeAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentOutcome(rsp);
        else
            return DescribeAgentOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentAsync(const DescribeAgentRequest& request, const DescribeAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentRequest&;
    using Resp = DescribeAgentResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentCallable(const DescribeAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentOutcome>>();
    DescribeAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentRequest&,
        DescribeAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentListOutcome WorkbuddyenterpriseClient::DescribeAgentList(const DescribeAgentListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentListResponse rsp = DescribeAgentListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentListOutcome(rsp);
        else
            return DescribeAgentListOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentListAsync(const DescribeAgentListRequest& request, const DescribeAgentListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentListRequest&;
    using Resp = DescribeAgentListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentListOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentListCallable(const DescribeAgentListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentListOutcome>>();
    DescribeAgentListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentListRequest&,
        DescribeAgentListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionOutcome WorkbuddyenterpriseClient::DescribeAgentMemoryEvolution(const DescribeAgentMemoryEvolutionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentMemoryEvolution");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentMemoryEvolutionResponse rsp = DescribeAgentMemoryEvolutionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentMemoryEvolutionOutcome(rsp);
        else
            return DescribeAgentMemoryEvolutionOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentMemoryEvolutionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionAsync(const DescribeAgentMemoryEvolutionRequest& request, const DescribeAgentMemoryEvolutionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentMemoryEvolutionRequest&;
    using Resp = DescribeAgentMemoryEvolutionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentMemoryEvolution", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionCallable(const DescribeAgentMemoryEvolutionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentMemoryEvolutionOutcome>>();
    DescribeAgentMemoryEvolutionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentMemoryEvolutionRequest&,
        DescribeAgentMemoryEvolutionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionListOutcome WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionList(const DescribeAgentMemoryEvolutionListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentMemoryEvolutionList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentMemoryEvolutionListResponse rsp = DescribeAgentMemoryEvolutionListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentMemoryEvolutionListOutcome(rsp);
        else
            return DescribeAgentMemoryEvolutionListOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentMemoryEvolutionListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionListAsync(const DescribeAgentMemoryEvolutionListRequest& request, const DescribeAgentMemoryEvolutionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentMemoryEvolutionListRequest&;
    using Resp = DescribeAgentMemoryEvolutionListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentMemoryEvolutionList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionListOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentMemoryEvolutionListCallable(const DescribeAgentMemoryEvolutionListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentMemoryEvolutionListOutcome>>();
    DescribeAgentMemoryEvolutionListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentMemoryEvolutionListRequest&,
        DescribeAgentMemoryEvolutionListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentMemorySummaryOutcome WorkbuddyenterpriseClient::DescribeAgentMemorySummary(const DescribeAgentMemorySummaryRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentMemorySummary");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentMemorySummaryResponse rsp = DescribeAgentMemorySummaryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentMemorySummaryOutcome(rsp);
        else
            return DescribeAgentMemorySummaryOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentMemorySummaryOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentMemorySummaryAsync(const DescribeAgentMemorySummaryRequest& request, const DescribeAgentMemorySummaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentMemorySummaryRequest&;
    using Resp = DescribeAgentMemorySummaryResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentMemorySummary", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentMemorySummaryOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentMemorySummaryCallable(const DescribeAgentMemorySummaryRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentMemorySummaryOutcome>>();
    DescribeAgentMemorySummaryAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentMemorySummaryRequest&,
        DescribeAgentMemorySummaryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentSessionOutcome WorkbuddyenterpriseClient::DescribeAgentSession(const DescribeAgentSessionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentSession");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentSessionResponse rsp = DescribeAgentSessionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentSessionOutcome(rsp);
        else
            return DescribeAgentSessionOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentSessionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentSessionAsync(const DescribeAgentSessionRequest& request, const DescribeAgentSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentSessionRequest&;
    using Resp = DescribeAgentSessionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentSession", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentSessionOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentSessionCallable(const DescribeAgentSessionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentSessionOutcome>>();
    DescribeAgentSessionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentSessionRequest&,
        DescribeAgentSessionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentSessionListOutcome WorkbuddyenterpriseClient::DescribeAgentSessionList(const DescribeAgentSessionListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentSessionList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentSessionListResponse rsp = DescribeAgentSessionListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentSessionListOutcome(rsp);
        else
            return DescribeAgentSessionListOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentSessionListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentSessionListAsync(const DescribeAgentSessionListRequest& request, const DescribeAgentSessionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentSessionListRequest&;
    using Resp = DescribeAgentSessionListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentSessionList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentSessionListOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentSessionListCallable(const DescribeAgentSessionListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentSessionListOutcome>>();
    DescribeAgentSessionListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentSessionListRequest&,
        DescribeAgentSessionListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentVersionOutcome WorkbuddyenterpriseClient::DescribeAgentVersion(const DescribeAgentVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentVersionResponse rsp = DescribeAgentVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentVersionOutcome(rsp);
        else
            return DescribeAgentVersionOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentVersionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentVersionAsync(const DescribeAgentVersionRequest& request, const DescribeAgentVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentVersionRequest&;
    using Resp = DescribeAgentVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentVersionOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentVersionCallable(const DescribeAgentVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentVersionOutcome>>();
    DescribeAgentVersionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentVersionRequest&,
        DescribeAgentVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeAgentVersionListOutcome WorkbuddyenterpriseClient::DescribeAgentVersionList(const DescribeAgentVersionListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentVersionList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentVersionListResponse rsp = DescribeAgentVersionListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentVersionListOutcome(rsp);
        else
            return DescribeAgentVersionListOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentVersionListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeAgentVersionListAsync(const DescribeAgentVersionListRequest& request, const DescribeAgentVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentVersionListRequest&;
    using Resp = DescribeAgentVersionListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentVersionList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeAgentVersionListOutcomeCallable WorkbuddyenterpriseClient::DescribeAgentVersionListCallable(const DescribeAgentVersionListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentVersionListOutcome>>();
    DescribeAgentVersionListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeAgentVersionListRequest&,
        DescribeAgentVersionListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeBuiltinModelListOutcome WorkbuddyenterpriseClient::DescribeBuiltinModelList(const DescribeBuiltinModelListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBuiltinModelList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBuiltinModelListResponse rsp = DescribeBuiltinModelListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBuiltinModelListOutcome(rsp);
        else
            return DescribeBuiltinModelListOutcome(o.GetError());
    }
    else
    {
        return DescribeBuiltinModelListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeBuiltinModelListAsync(const DescribeBuiltinModelListRequest& request, const DescribeBuiltinModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBuiltinModelListRequest&;
    using Resp = DescribeBuiltinModelListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBuiltinModelList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeBuiltinModelListOutcomeCallable WorkbuddyenterpriseClient::DescribeBuiltinModelListCallable(const DescribeBuiltinModelListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBuiltinModelListOutcome>>();
    DescribeBuiltinModelListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeBuiltinModelListRequest&,
        DescribeBuiltinModelListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeConnectorListOutcome WorkbuddyenterpriseClient::DescribeConnectorList(const DescribeConnectorListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConnectorList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConnectorListResponse rsp = DescribeConnectorListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConnectorListOutcome(rsp);
        else
            return DescribeConnectorListOutcome(o.GetError());
    }
    else
    {
        return DescribeConnectorListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeConnectorListAsync(const DescribeConnectorListRequest& request, const DescribeConnectorListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConnectorListRequest&;
    using Resp = DescribeConnectorListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConnectorList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeConnectorListOutcomeCallable WorkbuddyenterpriseClient::DescribeConnectorListCallable(const DescribeConnectorListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConnectorListOutcome>>();
    DescribeConnectorListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeConnectorListRequest&,
        DescribeConnectorListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeExpertListOutcome WorkbuddyenterpriseClient::DescribeExpertList(const DescribeExpertListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeExpertList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeExpertListResponse rsp = DescribeExpertListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeExpertListOutcome(rsp);
        else
            return DescribeExpertListOutcome(o.GetError());
    }
    else
    {
        return DescribeExpertListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeExpertListAsync(const DescribeExpertListRequest& request, const DescribeExpertListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeExpertListRequest&;
    using Resp = DescribeExpertListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeExpertList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeExpertListOutcomeCallable WorkbuddyenterpriseClient::DescribeExpertListCallable(const DescribeExpertListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeExpertListOutcome>>();
    DescribeExpertListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeExpertListRequest&,
        DescribeExpertListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeExternalAgentOutcome WorkbuddyenterpriseClient::DescribeExternalAgent(const DescribeExternalAgentRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeExternalAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeExternalAgentResponse rsp = DescribeExternalAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeExternalAgentOutcome(rsp);
        else
            return DescribeExternalAgentOutcome(o.GetError());
    }
    else
    {
        return DescribeExternalAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeExternalAgentAsync(const DescribeExternalAgentRequest& request, const DescribeExternalAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeExternalAgentRequest&;
    using Resp = DescribeExternalAgentResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeExternalAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeExternalAgentOutcomeCallable WorkbuddyenterpriseClient::DescribeExternalAgentCallable(const DescribeExternalAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeExternalAgentOutcome>>();
    DescribeExternalAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeExternalAgentRequest&,
        DescribeExternalAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeExternalAgentListOutcome WorkbuddyenterpriseClient::DescribeExternalAgentList(const DescribeExternalAgentListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeExternalAgentList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeExternalAgentListResponse rsp = DescribeExternalAgentListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeExternalAgentListOutcome(rsp);
        else
            return DescribeExternalAgentListOutcome(o.GetError());
    }
    else
    {
        return DescribeExternalAgentListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeExternalAgentListAsync(const DescribeExternalAgentListRequest& request, const DescribeExternalAgentListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeExternalAgentListRequest&;
    using Resp = DescribeExternalAgentListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeExternalAgentList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeExternalAgentListOutcomeCallable WorkbuddyenterpriseClient::DescribeExternalAgentListCallable(const DescribeExternalAgentListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeExternalAgentListOutcome>>();
    DescribeExternalAgentListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeExternalAgentListRequest&,
        DescribeExternalAgentListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeMemoryEvolutionReviewListOutcome WorkbuddyenterpriseClient::DescribeMemoryEvolutionReviewList(const DescribeMemoryEvolutionReviewListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMemoryEvolutionReviewList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMemoryEvolutionReviewListResponse rsp = DescribeMemoryEvolutionReviewListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMemoryEvolutionReviewListOutcome(rsp);
        else
            return DescribeMemoryEvolutionReviewListOutcome(o.GetError());
    }
    else
    {
        return DescribeMemoryEvolutionReviewListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeMemoryEvolutionReviewListAsync(const DescribeMemoryEvolutionReviewListRequest& request, const DescribeMemoryEvolutionReviewListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMemoryEvolutionReviewListRequest&;
    using Resp = DescribeMemoryEvolutionReviewListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMemoryEvolutionReviewList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeMemoryEvolutionReviewListOutcomeCallable WorkbuddyenterpriseClient::DescribeMemoryEvolutionReviewListCallable(const DescribeMemoryEvolutionReviewListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMemoryEvolutionReviewListOutcome>>();
    DescribeMemoryEvolutionReviewListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeMemoryEvolutionReviewListRequest&,
        DescribeMemoryEvolutionReviewListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeMessageEventListOutcome WorkbuddyenterpriseClient::DescribeMessageEventList(const DescribeMessageEventListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMessageEventList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMessageEventListResponse rsp = DescribeMessageEventListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMessageEventListOutcome(rsp);
        else
            return DescribeMessageEventListOutcome(o.GetError());
    }
    else
    {
        return DescribeMessageEventListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeMessageEventListAsync(const DescribeMessageEventListRequest& request, const DescribeMessageEventListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMessageEventListRequest&;
    using Resp = DescribeMessageEventListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMessageEventList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeMessageEventListOutcomeCallable WorkbuddyenterpriseClient::DescribeMessageEventListCallable(const DescribeMessageEventListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMessageEventListOutcome>>();
    DescribeMessageEventListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeMessageEventListRequest&,
        DescribeMessageEventListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeScheduledTaskOutcome WorkbuddyenterpriseClient::DescribeScheduledTask(const DescribeScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScheduledTaskResponse rsp = DescribeScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScheduledTaskOutcome(rsp);
        else
            return DescribeScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeScheduledTaskOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeScheduledTaskAsync(const DescribeScheduledTaskRequest& request, const DescribeScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScheduledTaskRequest&;
    using Resp = DescribeScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeScheduledTaskOutcomeCallable WorkbuddyenterpriseClient::DescribeScheduledTaskCallable(const DescribeScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScheduledTaskOutcome>>();
    DescribeScheduledTaskAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeScheduledTaskRequest&,
        DescribeScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeScheduledTaskListOutcome WorkbuddyenterpriseClient::DescribeScheduledTaskList(const DescribeScheduledTaskListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScheduledTaskList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScheduledTaskListResponse rsp = DescribeScheduledTaskListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScheduledTaskListOutcome(rsp);
        else
            return DescribeScheduledTaskListOutcome(o.GetError());
    }
    else
    {
        return DescribeScheduledTaskListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeScheduledTaskListAsync(const DescribeScheduledTaskListRequest& request, const DescribeScheduledTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScheduledTaskListRequest&;
    using Resp = DescribeScheduledTaskListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScheduledTaskList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeScheduledTaskListOutcomeCallable WorkbuddyenterpriseClient::DescribeScheduledTaskListCallable(const DescribeScheduledTaskListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScheduledTaskListOutcome>>();
    DescribeScheduledTaskListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeScheduledTaskListRequest&,
        DescribeScheduledTaskListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeScheduledTaskLogOutcome WorkbuddyenterpriseClient::DescribeScheduledTaskLog(const DescribeScheduledTaskLogRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScheduledTaskLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScheduledTaskLogResponse rsp = DescribeScheduledTaskLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScheduledTaskLogOutcome(rsp);
        else
            return DescribeScheduledTaskLogOutcome(o.GetError());
    }
    else
    {
        return DescribeScheduledTaskLogOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeScheduledTaskLogAsync(const DescribeScheduledTaskLogRequest& request, const DescribeScheduledTaskLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScheduledTaskLogRequest&;
    using Resp = DescribeScheduledTaskLogResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScheduledTaskLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeScheduledTaskLogOutcomeCallable WorkbuddyenterpriseClient::DescribeScheduledTaskLogCallable(const DescribeScheduledTaskLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScheduledTaskLogOutcome>>();
    DescribeScheduledTaskLogAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeScheduledTaskLogRequest&,
        DescribeScheduledTaskLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeScheduledTaskLogListOutcome WorkbuddyenterpriseClient::DescribeScheduledTaskLogList(const DescribeScheduledTaskLogListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScheduledTaskLogList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScheduledTaskLogListResponse rsp = DescribeScheduledTaskLogListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScheduledTaskLogListOutcome(rsp);
        else
            return DescribeScheduledTaskLogListOutcome(o.GetError());
    }
    else
    {
        return DescribeScheduledTaskLogListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeScheduledTaskLogListAsync(const DescribeScheduledTaskLogListRequest& request, const DescribeScheduledTaskLogListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScheduledTaskLogListRequest&;
    using Resp = DescribeScheduledTaskLogListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScheduledTaskLogList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeScheduledTaskLogListOutcomeCallable WorkbuddyenterpriseClient::DescribeScheduledTaskLogListCallable(const DescribeScheduledTaskLogListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScheduledTaskLogListOutcome>>();
    DescribeScheduledTaskLogListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeScheduledTaskLogListRequest&,
        DescribeScheduledTaskLogListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeSessionArtifactDownloadUrlOutcome WorkbuddyenterpriseClient::DescribeSessionArtifactDownloadUrl(const DescribeSessionArtifactDownloadUrlRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSessionArtifactDownloadUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSessionArtifactDownloadUrlResponse rsp = DescribeSessionArtifactDownloadUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSessionArtifactDownloadUrlOutcome(rsp);
        else
            return DescribeSessionArtifactDownloadUrlOutcome(o.GetError());
    }
    else
    {
        return DescribeSessionArtifactDownloadUrlOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeSessionArtifactDownloadUrlAsync(const DescribeSessionArtifactDownloadUrlRequest& request, const DescribeSessionArtifactDownloadUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSessionArtifactDownloadUrlRequest&;
    using Resp = DescribeSessionArtifactDownloadUrlResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSessionArtifactDownloadUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeSessionArtifactDownloadUrlOutcomeCallable WorkbuddyenterpriseClient::DescribeSessionArtifactDownloadUrlCallable(const DescribeSessionArtifactDownloadUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSessionArtifactDownloadUrlOutcome>>();
    DescribeSessionArtifactDownloadUrlAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeSessionArtifactDownloadUrlRequest&,
        DescribeSessionArtifactDownloadUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeSessionArtifactListOutcome WorkbuddyenterpriseClient::DescribeSessionArtifactList(const DescribeSessionArtifactListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSessionArtifactList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSessionArtifactListResponse rsp = DescribeSessionArtifactListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSessionArtifactListOutcome(rsp);
        else
            return DescribeSessionArtifactListOutcome(o.GetError());
    }
    else
    {
        return DescribeSessionArtifactListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeSessionArtifactListAsync(const DescribeSessionArtifactListRequest& request, const DescribeSessionArtifactListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSessionArtifactListRequest&;
    using Resp = DescribeSessionArtifactListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSessionArtifactList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeSessionArtifactListOutcomeCallable WorkbuddyenterpriseClient::DescribeSessionArtifactListCallable(const DescribeSessionArtifactListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSessionArtifactListOutcome>>();
    DescribeSessionArtifactListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeSessionArtifactListRequest&,
        DescribeSessionArtifactListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeSkillListOutcome WorkbuddyenterpriseClient::DescribeSkillList(const DescribeSkillListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSkillList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSkillListResponse rsp = DescribeSkillListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSkillListOutcome(rsp);
        else
            return DescribeSkillListOutcome(o.GetError());
    }
    else
    {
        return DescribeSkillListOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeSkillListAsync(const DescribeSkillListRequest& request, const DescribeSkillListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSkillListRequest&;
    using Resp = DescribeSkillListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSkillList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeSkillListOutcomeCallable WorkbuddyenterpriseClient::DescribeSkillListCallable(const DescribeSkillListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSkillListOutcome>>();
    DescribeSkillListAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeSkillListRequest&,
        DescribeSkillListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::DescribeUserAccessTokenOutcome WorkbuddyenterpriseClient::DescribeUserAccessToken(const DescribeUserAccessTokenRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUserAccessToken");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUserAccessTokenResponse rsp = DescribeUserAccessTokenResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUserAccessTokenOutcome(rsp);
        else
            return DescribeUserAccessTokenOutcome(o.GetError());
    }
    else
    {
        return DescribeUserAccessTokenOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::DescribeUserAccessTokenAsync(const DescribeUserAccessTokenRequest& request, const DescribeUserAccessTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUserAccessTokenRequest&;
    using Resp = DescribeUserAccessTokenResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUserAccessToken", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::DescribeUserAccessTokenOutcomeCallable WorkbuddyenterpriseClient::DescribeUserAccessTokenCallable(const DescribeUserAccessTokenRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUserAccessTokenOutcome>>();
    DescribeUserAccessTokenAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const DescribeUserAccessTokenRequest&,
        DescribeUserAccessTokenOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::MigrateAgentSessionOutcome WorkbuddyenterpriseClient::MigrateAgentSession(const MigrateAgentSessionRequest &request)
{
    auto outcome = MakeRequest(request, "MigrateAgentSession");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        MigrateAgentSessionResponse rsp = MigrateAgentSessionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return MigrateAgentSessionOutcome(rsp);
        else
            return MigrateAgentSessionOutcome(o.GetError());
    }
    else
    {
        return MigrateAgentSessionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::MigrateAgentSessionAsync(const MigrateAgentSessionRequest& request, const MigrateAgentSessionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const MigrateAgentSessionRequest&;
    using Resp = MigrateAgentSessionResponse;

    DoRequestAsync<Req, Resp>(
        "MigrateAgentSession", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::MigrateAgentSessionOutcomeCallable WorkbuddyenterpriseClient::MigrateAgentSessionCallable(const MigrateAgentSessionRequest &request)
{
    const auto prom = std::make_shared<std::promise<MigrateAgentSessionOutcome>>();
    MigrateAgentSessionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const MigrateAgentSessionRequest&,
        MigrateAgentSessionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::ModifyAgentOutcome WorkbuddyenterpriseClient::ModifyAgent(const ModifyAgentRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAgentResponse rsp = ModifyAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAgentOutcome(rsp);
        else
            return ModifyAgentOutcome(o.GetError());
    }
    else
    {
        return ModifyAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::ModifyAgentAsync(const ModifyAgentRequest& request, const ModifyAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAgentRequest&;
    using Resp = ModifyAgentResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::ModifyAgentOutcomeCallable WorkbuddyenterpriseClient::ModifyAgentCallable(const ModifyAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAgentOutcome>>();
    ModifyAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const ModifyAgentRequest&,
        ModifyAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::ModifyAgentA2AConfigOutcome WorkbuddyenterpriseClient::ModifyAgentA2AConfig(const ModifyAgentA2AConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAgentA2AConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAgentA2AConfigResponse rsp = ModifyAgentA2AConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAgentA2AConfigOutcome(rsp);
        else
            return ModifyAgentA2AConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyAgentA2AConfigOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::ModifyAgentA2AConfigAsync(const ModifyAgentA2AConfigRequest& request, const ModifyAgentA2AConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAgentA2AConfigRequest&;
    using Resp = ModifyAgentA2AConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAgentA2AConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::ModifyAgentA2AConfigOutcomeCallable WorkbuddyenterpriseClient::ModifyAgentA2AConfigCallable(const ModifyAgentA2AConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAgentA2AConfigOutcome>>();
    ModifyAgentA2AConfigAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const ModifyAgentA2AConfigRequest&,
        ModifyAgentA2AConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::ModifyAgentMemoryEvolutionChangeOutcome WorkbuddyenterpriseClient::ModifyAgentMemoryEvolutionChange(const ModifyAgentMemoryEvolutionChangeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAgentMemoryEvolutionChange");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAgentMemoryEvolutionChangeResponse rsp = ModifyAgentMemoryEvolutionChangeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAgentMemoryEvolutionChangeOutcome(rsp);
        else
            return ModifyAgentMemoryEvolutionChangeOutcome(o.GetError());
    }
    else
    {
        return ModifyAgentMemoryEvolutionChangeOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::ModifyAgentMemoryEvolutionChangeAsync(const ModifyAgentMemoryEvolutionChangeRequest& request, const ModifyAgentMemoryEvolutionChangeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAgentMemoryEvolutionChangeRequest&;
    using Resp = ModifyAgentMemoryEvolutionChangeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAgentMemoryEvolutionChange", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::ModifyAgentMemoryEvolutionChangeOutcomeCallable WorkbuddyenterpriseClient::ModifyAgentMemoryEvolutionChangeCallable(const ModifyAgentMemoryEvolutionChangeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAgentMemoryEvolutionChangeOutcome>>();
    ModifyAgentMemoryEvolutionChangeAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const ModifyAgentMemoryEvolutionChangeRequest&,
        ModifyAgentMemoryEvolutionChangeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::ModifyAgentRoutingOutcome WorkbuddyenterpriseClient::ModifyAgentRouting(const ModifyAgentRoutingRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAgentRouting");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAgentRoutingResponse rsp = ModifyAgentRoutingResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAgentRoutingOutcome(rsp);
        else
            return ModifyAgentRoutingOutcome(o.GetError());
    }
    else
    {
        return ModifyAgentRoutingOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::ModifyAgentRoutingAsync(const ModifyAgentRoutingRequest& request, const ModifyAgentRoutingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAgentRoutingRequest&;
    using Resp = ModifyAgentRoutingResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAgentRouting", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::ModifyAgentRoutingOutcomeCallable WorkbuddyenterpriseClient::ModifyAgentRoutingCallable(const ModifyAgentRoutingRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAgentRoutingOutcome>>();
    ModifyAgentRoutingAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const ModifyAgentRoutingRequest&,
        ModifyAgentRoutingOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::ModifyAgentVersionOutcome WorkbuddyenterpriseClient::ModifyAgentVersion(const ModifyAgentVersionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAgentVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAgentVersionResponse rsp = ModifyAgentVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAgentVersionOutcome(rsp);
        else
            return ModifyAgentVersionOutcome(o.GetError());
    }
    else
    {
        return ModifyAgentVersionOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::ModifyAgentVersionAsync(const ModifyAgentVersionRequest& request, const ModifyAgentVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAgentVersionRequest&;
    using Resp = ModifyAgentVersionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAgentVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::ModifyAgentVersionOutcomeCallable WorkbuddyenterpriseClient::ModifyAgentVersionCallable(const ModifyAgentVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAgentVersionOutcome>>();
    ModifyAgentVersionAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const ModifyAgentVersionRequest&,
        ModifyAgentVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::ModifyScheduledTaskOutcome WorkbuddyenterpriseClient::ModifyScheduledTask(const ModifyScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyScheduledTaskResponse rsp = ModifyScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyScheduledTaskOutcome(rsp);
        else
            return ModifyScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return ModifyScheduledTaskOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::ModifyScheduledTaskAsync(const ModifyScheduledTaskRequest& request, const ModifyScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyScheduledTaskRequest&;
    using Resp = ModifyScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::ModifyScheduledTaskOutcomeCallable WorkbuddyenterpriseClient::ModifyScheduledTaskCallable(const ModifyScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyScheduledTaskOutcome>>();
    ModifyScheduledTaskAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const ModifyScheduledTaskRequest&,
        ModifyScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::TriggerScheduledTaskOutcome WorkbuddyenterpriseClient::TriggerScheduledTask(const TriggerScheduledTaskRequest &request)
{
    auto outcome = MakeRequest(request, "TriggerScheduledTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        TriggerScheduledTaskResponse rsp = TriggerScheduledTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return TriggerScheduledTaskOutcome(rsp);
        else
            return TriggerScheduledTaskOutcome(o.GetError());
    }
    else
    {
        return TriggerScheduledTaskOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::TriggerScheduledTaskAsync(const TriggerScheduledTaskRequest& request, const TriggerScheduledTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const TriggerScheduledTaskRequest&;
    using Resp = TriggerScheduledTaskResponse;

    DoRequestAsync<Req, Resp>(
        "TriggerScheduledTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::TriggerScheduledTaskOutcomeCallable WorkbuddyenterpriseClient::TriggerScheduledTaskCallable(const TriggerScheduledTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<TriggerScheduledTaskOutcome>>();
    TriggerScheduledTaskAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const TriggerScheduledTaskRequest&,
        TriggerScheduledTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::UnbindExternalAgentOutcome WorkbuddyenterpriseClient::UnbindExternalAgent(const UnbindExternalAgentRequest &request)
{
    auto outcome = MakeRequest(request, "UnbindExternalAgent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UnbindExternalAgentResponse rsp = UnbindExternalAgentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UnbindExternalAgentOutcome(rsp);
        else
            return UnbindExternalAgentOutcome(o.GetError());
    }
    else
    {
        return UnbindExternalAgentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::UnbindExternalAgentAsync(const UnbindExternalAgentRequest& request, const UnbindExternalAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UnbindExternalAgentRequest&;
    using Resp = UnbindExternalAgentResponse;

    DoRequestAsync<Req, Resp>(
        "UnbindExternalAgent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::UnbindExternalAgentOutcomeCallable WorkbuddyenterpriseClient::UnbindExternalAgentCallable(const UnbindExternalAgentRequest &request)
{
    const auto prom = std::make_shared<std::promise<UnbindExternalAgentOutcome>>();
    UnbindExternalAgentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const UnbindExternalAgentRequest&,
        UnbindExternalAgentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

WorkbuddyenterpriseClient::UploadSessionAttachmentOutcome WorkbuddyenterpriseClient::UploadSessionAttachment(const UploadSessionAttachmentRequest &request)
{
    auto outcome = MakeRequest(request, "UploadSessionAttachment");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UploadSessionAttachmentResponse rsp = UploadSessionAttachmentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UploadSessionAttachmentOutcome(rsp);
        else
            return UploadSessionAttachmentOutcome(o.GetError());
    }
    else
    {
        return UploadSessionAttachmentOutcome(outcome.GetError());
    }
}

void WorkbuddyenterpriseClient::UploadSessionAttachmentAsync(const UploadSessionAttachmentRequest& request, const UploadSessionAttachmentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UploadSessionAttachmentRequest&;
    using Resp = UploadSessionAttachmentResponse;

    DoRequestAsync<Req, Resp>(
        "UploadSessionAttachment", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

WorkbuddyenterpriseClient::UploadSessionAttachmentOutcomeCallable WorkbuddyenterpriseClient::UploadSessionAttachmentCallable(const UploadSessionAttachmentRequest &request)
{
    const auto prom = std::make_shared<std::promise<UploadSessionAttachmentOutcome>>();
    UploadSessionAttachmentAsync(
    request,
    [prom](
        const WorkbuddyenterpriseClient*,
        const UploadSessionAttachmentRequest&,
        UploadSessionAttachmentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

